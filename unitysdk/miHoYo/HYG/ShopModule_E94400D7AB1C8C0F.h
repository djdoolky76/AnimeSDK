#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FC887931A784506E;
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_SHOPMODULE_E94400D7AB1C8C0F_BE83930FF5D109A6_OFFSET UNITYSDK_OFFSET(0xB41AF80)
#define MIHOYO_HYG_SHOPMODULE_E94400D7AB1C8C0F_EBDF8798A6B9F5E3_OFFSET UNITYSDK_OFFSET(0xB41AF60)
#define MIHOYO_HYG_SHOPMODULE_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB41AF10)
#define MIHOYO_HYG_SHOPMODULE_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB41AF50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_E94400D7AB1C8C0F_TypeDefinitionIndex = 793;

	class ShopModule_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::ShopModule_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::ShopModule_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ShopModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC410, 2);
		}
		static ::System::Action_1<::FC887931A784506E*>** StaticGet_B0DD7170AD1C4F27()
		{
			return (::System::Action_1<::FC887931A784506E*>**)Il2CppClass::FromTypeDefinitionIndex(ShopModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC418, 2);
		}
		static ::System::Action_1<::FC887931A784506E*>** StaticGet_A6A92341595B8387()
		{
			return (::System::Action_1<::FC887931A784506E*>**)Il2CppClass::FromTypeDefinitionIndex(ShopModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC420, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void EBDF8798A6B9F5E3(::FC887931A784506E* A84DDCBEB1661EDB)
		{
			return ((::System::Void(*)(::PVOID, ::FC887931A784506E*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_E94400D7AB1C8C0F_EBDF8798A6B9F5E3_OFFSET))(this, A84DDCBEB1661EDB);
		}

		::System::Void BE83930FF5D109A6(::FC887931A784506E* A84DDCBEB1661EDB)
		{
			return ((::System::Void(*)(::PVOID, ::FC887931A784506E*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_E94400D7AB1C8C0F_BE83930FF5D109A6_OFFSET))(this, A84DDCBEB1661EDB);
		}
	};
}
