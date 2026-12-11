#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace System::Reflection { class FieldInfo; }

#define MIHOYO_HYG_BASESETTINGENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xADFF390)
#define MIHOYO_HYG_BASESETTINGENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xADFF3D0)
#define MIHOYO_HYG_BASESETTINGENTRY___C__OVERRIDEPARAMETERFIELDS_B__32_0_OFFSET UNITYSDK_OFFSET(0xADFF3E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BaseSettingEntry___c_TypeDefinitionIndex = 5280;

	class BaseSettingEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BaseSettingEntry___c_TypeDefinitionIndex)->GetStaticField(0xB4E0, 2);
		}
		static ::System::Comparison_1<::System::Reflection::FieldInfo*>** StaticGet___9__32_0()
		{
			return (::System::Comparison_1<::System::Reflection::FieldInfo*>**)Il2CppClass::FromTypeDefinitionIndex(BaseSettingEntry___c_TypeDefinitionIndex)->GetStaticField(0xB4E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _OverrideParameterFields_b__32_0(::System::Reflection::FieldInfo* BF834F5665C88EA2, ::System::Reflection::FieldInfo* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Reflection::FieldInfo*, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY___C__OVERRIDEPARAMETERFIELDS_B__32_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
