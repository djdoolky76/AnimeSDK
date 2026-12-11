#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace miHoYo::HYG::ExcelData { class BIdCfgTagDataBase; }

#define BIDCFGTAGDATA_E94400D7AB1C8C0F_AE526A47EFF55BEB_OFFSET UNITYSDK_OFFSET(0x8960070)
#define BIDCFGTAGDATA_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8960040)
#define BIDCFGTAGDATA_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8960060)

inline static constexpr unsigned int BIdCfgTagData_E94400D7AB1C8C0F_TypeDefinitionIndex = 19894;

class BIdCfgTagData_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::BIdCfgTagData_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::BIdCfgTagData_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(BIdCfgTagData_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6C38, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIDCFGTAGDATA_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDCFGTAGDATA_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::ExcelData::BIdCfgTagDataBase* AE526A47EFF55BEB(::miHoYo::HYG::ExcelData::BIdCfg AA53656A73EE4BD7)
	{
		return ((::miHoYo::HYG::ExcelData::BIdCfgTagDataBase*(*)(::PVOID, ::miHoYo::HYG::ExcelData::BIdCfg))((::PBYTE)hIl2Cpp + BIDCFGTAGDATA_E94400D7AB1C8C0F_AE526A47EFF55BEB_OFFSET))(this, AA53656A73EE4BD7);
	}
};
