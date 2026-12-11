#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CookRecipe; }
namespace Proto { class Item; }
namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_COOKMODULE_E94400D7AB1C8C0F_F4FB6D7F976515EE_OFFSET UNITYSDK_OFFSET(0x9D5B530)
#define MIHOYO_HYG_COOKMODULE_E94400D7AB1C8C0F_FD5D8C249C35FB49_OFFSET UNITYSDK_OFFSET(0x9D5B4F0)
#define MIHOYO_HYG_COOKMODULE_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x9D5B4A0)
#define MIHOYO_HYG_COOKMODULE_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x9D5B4E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CookModule_E94400D7AB1C8C0F_TypeDefinitionIndex = 22876;

	class CookModule_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::Proto::CookRecipe*>** StaticGet_BE64528D39D833E7()
		{
			return (::System::Comparison_1<::Proto::CookRecipe*>**)Il2CppClass::FromTypeDefinitionIndex(CookModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9240, 2);
		}
		static ::System::Comparison_1<::Proto::Item*>** StaticGet_F826020B2C1892D7()
		{
			return (::System::Comparison_1<::Proto::Item*>**)Il2CppClass::FromTypeDefinitionIndex(CookModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9248, 2);
		}
		static ::miHoYo::HYG::CookModule_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::CookModule_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(CookModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9250, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Int32 FD5D8C249C35FB49(::Proto::CookRecipe* BF834F5665C88EA2, ::Proto::CookRecipe* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::CookRecipe*, ::Proto::CookRecipe*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_E94400D7AB1C8C0F_FD5D8C249C35FB49_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 F4FB6D7F976515EE(::Proto::Item* BF834F5665C88EA2, ::Proto::Item* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::Item*, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_E94400D7AB1C8C0F_F4FB6D7F976515EE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
