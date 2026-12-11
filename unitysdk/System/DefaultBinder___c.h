#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System { template <typename T> class Predicate_1; }

#define SYSTEM_DEFAULTBINDER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14334240)
#define SYSTEM_DEFAULTBINDER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14334280)
#define SYSTEM_DEFAULTBINDER___C__SELECTPROPERTY_B__2_0_OFFSET UNITYSDK_OFFSET(0x14334290)

namespace System
{
	inline static constexpr unsigned int DefaultBinder___c_TypeDefinitionIndex = 43038;

	class DefaultBinder___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DefaultBinder___c_TypeDefinitionIndex)->GetStaticField(0x2CA50, 2);
		}
		static ::System::Predicate_1<::System::Type*>** StaticGet___9__2_0()
		{
			return (::System::Predicate_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultBinder___c_TypeDefinitionIndex)->GetStaticField(0x2CA58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _SelectProperty_b__2_0(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER___C__SELECTPROPERTY_B__2_0_OFFSET))(this, E3528DD04464D710);
		}
	};
}
