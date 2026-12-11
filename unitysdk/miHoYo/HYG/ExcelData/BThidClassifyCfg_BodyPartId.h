#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFG_BODYPARTID_GET_ALLIDS_OFFSET UNITYSDK_OFFSET(0x66A5B60)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFG_BODYPARTID_GET_BODYPARTCOUNT_OFFSET UNITYSDK_OFFSET(0x66A5AE0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFG_BODYPARTID_INITALLIDS_OFFSET UNITYSDK_OFFSET(0x66A5BC0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFG_BODYPARTID__CCTOR_OFFSET UNITYSDK_OFFSET(0x66A5F80)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFG_BODYPARTID__CTOR_OFFSET UNITYSDK_OFFSET(0x66A5F70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThidClassifyCfg_BodyPartId_TypeDefinitionIndex = 30980;

	class BThidClassifyCfg_BodyPartId : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet__allIds()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BThidClassifyCfg_BodyPartId_TypeDefinitionIndex)->GetStaticField(0x163E0, 2);
		}
		static ::System::Int32* StaticGet_maxSlot()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BThidClassifyCfg_BodyPartId_TypeDefinitionIndex)->GetStaticField(0x96AC, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFG_BODYPARTID__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFG_BODYPARTID__CCTOR_OFFSET))();
		}

		::System::Int32 get_BodyPartCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFG_BODYPARTID_GET_BODYPARTCOUNT_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Int32>* get_AllIds()
		{
			return ((::Il2CppArray<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFG_BODYPARTID_GET_ALLIDS_OFFSET))();
		}

		static ::System::Void InitAllIds()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFG_BODYPARTID_INITALLIDS_OFFSET))();
		}
	};
}
