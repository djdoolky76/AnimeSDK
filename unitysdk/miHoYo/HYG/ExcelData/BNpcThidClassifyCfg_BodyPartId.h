#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFG_BODYPARTID_GET_ALLIDS_OFFSET UNITYSDK_OFFSET(0x6CE1530)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFG_BODYPARTID_GET_BODYPARTCOUNT_OFFSET UNITYSDK_OFFSET(0x6CE1500)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFG_BODYPARTID_INITALLIDS_OFFSET UNITYSDK_OFFSET(0x6CE1560)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFG_BODYPARTID__CTOR_OFFSET UNITYSDK_OFFSET(0x6CE18E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcThidClassifyCfg_BodyPartId_TypeDefinitionIndex = 34242;

	class BNpcThidClassifyCfg_BodyPartId : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet__allIds()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BNpcThidClassifyCfg_BodyPartId_TypeDefinitionIndex)->GetStaticField(0x1A5C8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFG_BODYPARTID__CTOR_OFFSET))(this);
		}

		::System::Int32 get_BodyPartCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFG_BODYPARTID_GET_BODYPARTCOUNT_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Int32>* get_AllIds()
		{
			return ((::Il2CppArray<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFG_BODYPARTID_GET_ALLIDS_OFFSET))();
		}

		static ::System::Void InitAllIds()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFG_BODYPARTID_INITALLIDS_OFFSET))();
		}
	};
}
