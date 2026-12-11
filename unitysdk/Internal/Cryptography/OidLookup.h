#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/OidGroup.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define INTERNAL_CRYPTOGRAPHY_OIDLOOKUP_NATIVEFRIENDLYNAMETOOID_OFFSET UNITYSDK_OFFSET(0x14B231B0)
#define INTERNAL_CRYPTOGRAPHY_OIDLOOKUP_NATIVEOIDTOFRIENDLYNAME_OFFSET UNITYSDK_OFFSET(0x14B21140)
#define INTERNAL_CRYPTOGRAPHY_OIDLOOKUP_SHOULDUSECACHE_OFFSET UNITYSDK_OFFSET(0x14B21130)
#define INTERNAL_CRYPTOGRAPHY_OIDLOOKUP_TOFRIENDLYNAME_OFFSET UNITYSDK_OFFSET(0x14B20F40)
#define INTERNAL_CRYPTOGRAPHY_OIDLOOKUP_TOOID_OFFSET UNITYSDK_OFFSET(0x14B23000)
#define INTERNAL_CRYPTOGRAPHY_OIDLOOKUP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B21850)

namespace Internal::Cryptography
{
	inline static constexpr unsigned int OidLookup_TypeDefinitionIndex = 50660;

	class OidLookup : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_s_friendlyNameToOid()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OidLookup_TypeDefinitionIndex)->GetStaticField(0x27678, 2);
		}
		static ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::String*>** StaticGet_s_lateBoundOidToFriendlyName()
		{
			return (::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OidLookup_TypeDefinitionIndex)->GetStaticField(0x27680, 2);
		}
		static ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::String*>** StaticGet_s_lateBoundFriendlyNameToOid()
		{
			return (::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OidLookup_TypeDefinitionIndex)->GetStaticField(0x27688, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_s_compatOids()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OidLookup_TypeDefinitionIndex)->GetStaticField(0x27690, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_s_oidToFriendlyName()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OidLookup_TypeDefinitionIndex)->GetStaticField(0x27698, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_OIDLOOKUP__CCTOR_OFFSET))();
		}

		static ::System::String* ToFriendlyName(::System::String* ED917E5F4AAFF666, ::System::Security::Cryptography::OidGroup BA0AD7D5489A1303, ::System::Boolean A560B6C72009A60C)
		{
			return ((::System::String*(*)(::System::String*, ::System::Security::Cryptography::OidGroup, ::System::Boolean))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_OIDLOOKUP_TOFRIENDLYNAME_OFFSET))(ED917E5F4AAFF666, BA0AD7D5489A1303, A560B6C72009A60C);
		}

		static ::System::String* NativeOidToFriendlyName(::System::String* ED917E5F4AAFF666, ::System::Security::Cryptography::OidGroup BA0AD7D5489A1303, ::System::Boolean A560B6C72009A60C)
		{
			return ((::System::String*(*)(::System::String*, ::System::Security::Cryptography::OidGroup, ::System::Boolean))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_OIDLOOKUP_NATIVEOIDTOFRIENDLYNAME_OFFSET))(ED917E5F4AAFF666, BA0AD7D5489A1303, A560B6C72009A60C);
		}

		static ::System::Boolean ShouldUseCache(::System::Security::Cryptography::OidGroup BA0AD7D5489A1303)
		{
			return ((::System::Boolean(*)(::System::Security::Cryptography::OidGroup))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_OIDLOOKUP_SHOULDUSECACHE_OFFSET))(BA0AD7D5489A1303);
		}

		static ::System::String* ToOid(::System::String* A35DBBA784813FF3, ::System::Security::Cryptography::OidGroup BA0AD7D5489A1303, ::System::Boolean A560B6C72009A60C)
		{
			return ((::System::String*(*)(::System::String*, ::System::Security::Cryptography::OidGroup, ::System::Boolean))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_OIDLOOKUP_TOOID_OFFSET))(A35DBBA784813FF3, BA0AD7D5489A1303, A560B6C72009A60C);
		}

		static ::System::String* NativeFriendlyNameToOid(::System::String* A35DBBA784813FF3, ::System::Security::Cryptography::OidGroup BA0AD7D5489A1303, ::System::Boolean A560B6C72009A60C)
		{
			return ((::System::String*(*)(::System::String*, ::System::Security::Cryptography::OidGroup, ::System::Boolean))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_OIDLOOKUP_NATIVEFRIENDLYNAMETOOID_OFFSET))(A35DBBA784813FF3, BA0AD7D5489A1303, A560B6C72009A60C);
		}
	};
}
