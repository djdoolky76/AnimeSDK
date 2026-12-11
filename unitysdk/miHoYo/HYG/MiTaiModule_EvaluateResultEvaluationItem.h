#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/PlayerHomeScoreCriteria.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerHomeScoreCfg.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM_CHECKVALID_OFFSET UNITYSDK_OFFSET(0x85BDB00)
#define MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM_GETENUMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x85D8F90)
#define MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM_INITCFG_OFFSET UNITYSDK_OFFSET(0x85D84C0)
#define MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x85D9390)
#define MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x85CB8A0)
#define MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x85D9860)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule_EvaluateResultEvaluationItem_TypeDefinitionIndex = 146;

	class MiTaiModule_EvaluateResultEvaluationItem : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::HYGProtoTool::PlayerHomeScoreCriteria, ::System::String*>* attributeCache; // 0x10
		::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfg cfg; // 0x18
		::HYGProtoTool::PlayerHomeScoreCriteria scoreCriteria; // 0x28
		::System::Int32 score; // 0x2C
		::System::Int32 weightedScore; // 0x30
		::System::Int32 randomNumber; // 0x34

		::System::Void _ctor(::HYGProtoTool::PlayerHomeScoreCriteria FB1D2FE6FD79F2DF, ::System::Int32 E73BCB5740857E1A, ::System::Int32 B4A006D0854CE264)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PlayerHomeScoreCriteria, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM__CTOR_OFFSET))(this, FB1D2FE6FD79F2DF, E73BCB5740857E1A, B4A006D0854CE264);
		}

		::System::Boolean CheckValid(::System::Boolean F2ABA8F8B07334AE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM_CHECKVALID_OFFSET))(this, F2ABA8F8B07334AE);
		}

		::System::Void InitCfg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM_INITCFG_OFFSET))(this);
		}

		::System::String* GetEnumAttribute(::HYGProtoTool::PlayerHomeScoreCriteria FB1D2FE6FD79F2DF)
		{
			return ((::System::String*(*)(::PVOID, ::HYGProtoTool::PlayerHomeScoreCriteria))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM_GETENUMATTRIBUTE_OFFSET))(this, FB1D2FE6FD79F2DF);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_EVALUATERESULTEVALUATIONITEM___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
