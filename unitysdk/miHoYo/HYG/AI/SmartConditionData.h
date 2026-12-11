#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"

class BB2D1948BC9FCA23;
namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace Proto { class ConditionTreeNode; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_AI_SMARTCONDITIONDATA_DESTROY_OFFSET UNITYSDK_OFFSET(0xC3CCF50)
#define MIHOYO_HYG_AI_SMARTCONDITIONDATA_MATCHLEAFGUIDS_OFFSET UNITYSDK_OFFSET(0xC3CCD70)
#define MIHOYO_HYG_AI_SMARTCONDITIONDATA_ONCONDITIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xC3CCAE0)
#define MIHOYO_HYG_AI_SMARTCONDITIONDATA_ONUPDATECONDITIONNOTIFY_OFFSET UNITYSDK_OFFSET(0xC3CD370)
#define MIHOYO_HYG_AI_SMARTCONDITIONDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xC3CCB90)
#define MIHOYO_HYG_AI_SMARTCONDITIONDATA_REGISTER_OFFSET UNITYSDK_OFFSET(0xC3CC290)
#define MIHOYO_HYG_AI_SMARTCONDITIONDATA_REMOVE_OFFSET UNITYSDK_OFFSET(0xC3CC8E0)
#define MIHOYO_HYG_AI_SMARTCONDITIONDATA_TRYREBINDSERVERCONDITION_OFFSET UNITYSDK_OFFSET(0xC3CD240)
#define MIHOYO_HYG_AI_SMARTCONDITIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC3CD1B0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SmartConditionData_TypeDefinitionIndex = 12692;

	class SmartConditionData : public ::System::Object
	{
	public:
		::BB2D1948BC9FCA23* _holder; // 0x10
		::HYGProtoTool::ProtoRef_1<::Proto::ConditionTreeNode*> _serverConditionRef; // 0x18
		::System::Byte _padding0[0x8];
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _guids; // 0x28
		::HYGProtoTool::Condition::ConditionTreeNode* cfgCondition; // 0x30

		::System::Void _ctor(::BB2D1948BC9FCA23* F3F22C0FCBA94A43, ::Proto::ConditionTreeNode* AFDB37871CED39E1, ::HYGProtoTool::Condition::ConditionTreeNode* A6621F4F7CDB2620)
		{
			return ((::System::Void(*)(::PVOID, ::BB2D1948BC9FCA23*, ::Proto::ConditionTreeNode*, ::HYGProtoTool::Condition::ConditionTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SMARTCONDITIONDATA__CTOR_OFFSET))(this, F3F22C0FCBA94A43, AFDB37871CED39E1, A6621F4F7CDB2620);
		}

		::System::Void Register()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SMARTCONDITIONDATA_REGISTER_OFFSET))(this);
		}

		::System::Void Remove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SMARTCONDITIONDATA_REMOVE_OFFSET))(this);
		}

		::System::Void OnConditionTrigger(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SMARTCONDITIONDATA_ONCONDITIONTRIGGER_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Boolean MatchLeafGuids(::Proto::ConditionTreeNode* B689296A1EA608B3, ::System::Int32& E6BF449FB09B432E)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ConditionTreeNode*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SMARTCONDITIONDATA_MATCHLEAFGUIDS_OFFSET))(this, B689296A1EA608B3, E6BF449FB09B432E);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SMARTCONDITIONDATA_DESTROY_OFFSET))(this);
		}

		::System::Boolean Refresh(::System::Boolean A362309A4F5F5C3C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SMARTCONDITIONDATA_REFRESH_OFFSET))(this, A362309A4F5F5C3C);
		}

		::System::Boolean TryRebindServerCondition(::Proto::ConditionTreeNode* E4B6EAE8436130C8)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SMARTCONDITIONDATA_TRYREBINDSERVERCONDITION_OFFSET))(this, E4B6EAE8436130C8);
		}

		::System::Void OnUpdateConditionNotify(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SMARTCONDITIONDATA_ONUPDATECONDITIONNOTIFY_OFFSET))(this, FACD45542242DFC4);
		}
	};
}
