#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System { class String; }

#define INTERNAL_CRYPTOGRAPHY_OIDLOOKUP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B238C0)
#define INTERNAL_CRYPTOGRAPHY_OIDLOOKUP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14B23900)
#define INTERNAL_CRYPTOGRAPHY_OIDLOOKUP___C___CCTOR_B__10_0_OFFSET UNITYSDK_OFFSET(0x14B23910)
#define INTERNAL_CRYPTOGRAPHY_OIDLOOKUP___C___CCTOR_B__10_1_OFFSET UNITYSDK_OFFSET(0x14B23920)

namespace Internal::Cryptography
{
	inline static constexpr unsigned int OidLookup___c_TypeDefinitionIndex = 50659;

	class OidLookup___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OidLookup___c_TypeDefinitionIndex)->GetStaticField(0x27808, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_OIDLOOKUP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_OIDLOOKUP___C__CTOR_OFFSET))(this);
		}

		::System::String* __cctor_b__10_0(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> A42CCA6CD7B6EB0C)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_OIDLOOKUP___C___CCTOR_B__10_0_OFFSET))(this, A42CCA6CD7B6EB0C);
		}

		::System::String* __cctor_b__10_1(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> A42CCA6CD7B6EB0C)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_OIDLOOKUP___C___CCTOR_B__10_1_OFFSET))(this, A42CCA6CD7B6EB0C);
		}
	};
}
