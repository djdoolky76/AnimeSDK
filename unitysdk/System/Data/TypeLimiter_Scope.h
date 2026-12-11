#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define SYSTEM_DATA_TYPELIMITER_SCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1467ACE0)
#define SYSTEM_DATA_TYPELIMITER_SCOPE_ISALLOWEDTYPE_OFFSET UNITYSDK_OFFSET(0x1467A6F0)
#define SYSTEM_DATA_TYPELIMITER_SCOPE_ISTYPEUNCONDITIONALLYALLOWED_OFFSET UNITYSDK_OFFSET(0x1467AE20)
#define SYSTEM_DATA_TYPELIMITER_SCOPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1467AF90)
#define SYSTEM_DATA_TYPELIMITER_SCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1467A520)

namespace System::Data
{
	inline static constexpr unsigned int TypeLimiter_Scope_TypeDefinitionIndex = 53889;

	class TypeLimiter_Scope : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::Type*>** StaticGet_s_allowedTypes()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(TypeLimiter_Scope_TypeDefinitionIndex)->GetStaticField(0x25C50, 2);
		}
		::System::Data::TypeLimiter_Scope* m_previousScope; // 0x10
		::System::Collections::Generic::HashSet_1<::System::Type*>* m_allowedTypes; // 0x18

		::System::Void _ctor(::System::Data::TypeLimiter_Scope* BB29B1023F4A387B, ::System::Collections::Generic::IEnumerable_1<::System::Type*>* F75D906CAE209DD5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::TypeLimiter_Scope*, ::System::Collections::Generic::IEnumerable_1<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_SCOPE__CTOR_OFFSET))(this, BB29B1023F4A387B, F75D906CAE209DD5);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_SCOPE__CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_SCOPE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean IsAllowedType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_SCOPE_ISALLOWEDTYPE_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Boolean IsTypeUnconditionallyAllowed(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_SCOPE_ISTYPEUNCONDITIONALLYALLOWED_OFFSET))(F001312809ED3B48);
		}
	};
}
