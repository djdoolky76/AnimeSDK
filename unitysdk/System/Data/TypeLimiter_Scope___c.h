#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define SYSTEM_DATA_TYPELIMITER_SCOPE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1467B790)
#define SYSTEM_DATA_TYPELIMITER_SCOPE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1467B7D0)
#define SYSTEM_DATA_TYPELIMITER_SCOPE___C___CTOR_B__3_0_OFFSET UNITYSDK_OFFSET(0x1467B7E0)

namespace System::Data
{
	inline static constexpr unsigned int TypeLimiter_Scope___c_TypeDefinitionIndex = 53888;

	class TypeLimiter_Scope___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TypeLimiter_Scope___c_TypeDefinitionIndex)->GetStaticField(0x25C58, 2);
		}
		static ::System::Func_2<::System::Type*, ::System::Boolean>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::System::Type*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(TypeLimiter_Scope___c_TypeDefinitionIndex)->GetStaticField(0x25C60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_SCOPE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_SCOPE___C__CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__3_0(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_SCOPE___C___CTOR_B__3_0_OFFSET))(this, F001312809ED3B48);
		}
	};
}
