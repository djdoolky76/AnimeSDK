#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HeaderVariantInfo.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections { class Hashtable; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Net { class Cookie; }
namespace System::Net { class CookieCollection; }
namespace System::Net { class PathList; }

#define SYSTEM_NET_COOKIECONTAINER_ADDREMOVEDOMAIN_OFFSET UNITYSDK_OFFSET(0x14AD32D0)
#define SYSTEM_NET_COOKIECONTAINER_ADD_OFFSET UNITYSDK_OFFSET(0x14AD28E0)
#define SYSTEM_NET_COOKIECONTAINER_AGECOOKIES_OFFSET UNITYSDK_OFFSET(0x14AD3400)
#define SYSTEM_NET_COOKIECONTAINER_BUILDCOOKIECOLLECTIONFROMDOMAINMATCHES_OFFSET UNITYSDK_OFFSET(0x14AD70B0)
#define SYSTEM_NET_COOKIECONTAINER_COOKIECUTTER_OFFSET UNITYSDK_OFFSET(0x14ACB6D0)
#define SYSTEM_NET_COOKIECONTAINER_EXPIRECOLLECTION_OFFSET UNITYSDK_OFFSET(0x14AD6C20)
#define SYSTEM_NET_COOKIECONTAINER_GETCOOKIEHEADER_1_OFFSET UNITYSDK_OFFSET(0x14AD7F30)
#define SYSTEM_NET_COOKIECONTAINER_GETCOOKIEHEADER_OFFSET UNITYSDK_OFFSET(0x14AD57D0)
#define SYSTEM_NET_COOKIECONTAINER_INTERNALGETCOOKIES_OFFSET UNITYSDK_OFFSET(0x14AD5B60)
#define SYSTEM_NET_COOKIECONTAINER_ISLOCALDOMAIN_OFFSET UNITYSDK_OFFSET(0x14AD66A0)
#define SYSTEM_NET_COOKIECONTAINER_MERGEUPDATECOLLECTIONS_OFFSET UNITYSDK_OFFSET(0x14AD62D0)
#define SYSTEM_NET_COOKIECONTAINER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AD6B80)
#define SYSTEM_NET_COOKIECONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD6590)

namespace System::Net
{
	inline static constexpr unsigned int CookieContainer_TypeDefinitionIndex = 50506;

	class CookieContainer : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Net::HeaderVariantInfo>** StaticGet_HeaderInfo()
		{
			return (::Il2CppArray<::System::Net::HeaderVariantInfo>**)Il2CppClass::FromTypeDefinitionIndex(CookieContainer_TypeDefinitionIndex)->GetStaticField(0x27770, 2);
		}
		::System::String* m_fqdnMyDomain; // 0x10
		::System::Collections::Hashtable* m_domainTable; // 0x18
		::System::Int32 m_maxCookiesPerDomain; // 0x20
		::System::Int32 m_maxCookies; // 0x24
		::System::Int32 m_maxCookieSize; // 0x28
		::System::Int32 m_count; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_COOKIECONTAINER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_COOKIECONTAINER__CCTOR_OFFSET))();
		}

		::System::Void Add(::System::Net::Cookie* B59F3FA786374354, ::System::Boolean E04A1EE044B83CF7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Cookie*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_COOKIECONTAINER_ADD_OFFSET))(this, B59F3FA786374354, E04A1EE044B83CF7);
		}

		::System::String* GetCookieHeader(::System::Uri* A5C4E8F89092F484, ::System::String*& EA577358CC35D4CD)
		{
			return ((::System::String*(*)(::PVOID, ::System::Uri*, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_COOKIECONTAINER_GETCOOKIEHEADER_OFFSET))(this, A5C4E8F89092F484, EA577358CC35D4CD);
		}

		::System::Void MergeUpdateCollections(::System::Net::CookieCollection* A5EC181AC2EC5E6E, ::System::Net::CookieCollection* FF234AD3F764F6AB, ::System::Int32 A8E875D4327C2026, ::System::Boolean B080679CAC027C91, ::System::Boolean ED890FD94B61333C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::CookieCollection*, ::System::Net::CookieCollection*, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_COOKIECONTAINER_MERGEUPDATECOLLECTIONS_OFFSET))(this, A5EC181AC2EC5E6E, FF234AD3F764F6AB, A8E875D4327C2026, B080679CAC027C91, ED890FD94B61333C);
		}

		::System::Boolean IsLocalDomain(::System::String* A7E857C37D346160)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COOKIECONTAINER_ISLOCALDOMAIN_OFFSET))(this, A7E857C37D346160);
		}

		::System::Int32 ExpireCollection(::System::Net::CookieCollection* FF2B0F74D91891E5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Net::CookieCollection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COOKIECONTAINER_EXPIRECOLLECTION_OFFSET))(this, FF2B0F74D91891E5);
		}

		::System::Void AddRemoveDomain(::System::String* A4976DFCF4542F84, ::System::Net::PathList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::PathList*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COOKIECONTAINER_ADDREMOVEDOMAIN_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Boolean AgeCookies(::System::String* E7398FBB4C6DB522)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COOKIECONTAINER_AGECOOKIES_OFFSET))(this, E7398FBB4C6DB522);
		}

		::System::Net::CookieCollection* CookieCutter(::System::Uri* A5C4E8F89092F484, ::System::String* F829B8B92D1D919C, ::System::String* A7AD35CAC480821E, ::System::Boolean EDE63E4BEAF38F7C)
		{
			return ((::System::Net::CookieCollection*(*)(::PVOID, ::System::Uri*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_COOKIECONTAINER_COOKIECUTTER_OFFSET))(this, A5C4E8F89092F484, F829B8B92D1D919C, A7AD35CAC480821E, EDE63E4BEAF38F7C);
		}

		::System::Net::CookieCollection* InternalGetCookies(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::Net::CookieCollection*(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COOKIECONTAINER_INTERNALGETCOOKIES_OFFSET))(this, A5C4E8F89092F484);
		}

		::System::Void BuildCookieCollectionFromDomainMatches(::System::Uri* A5C4E8F89092F484, ::System::Boolean B080679CAC027C91, ::System::Int32 A8E875D4327C2026, ::System::Net::CookieCollection* B33F99B1F0DF78F4, ::System::Collections::Generic::List_1<::System::String*>* F91E68DAF0FC818F, ::System::Boolean EB74F485BF18042D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*, ::System::Boolean, ::System::Int32, ::System::Net::CookieCollection*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_COOKIECONTAINER_BUILDCOOKIECOLLECTIONFROMDOMAINMATCHES_OFFSET))(this, A5C4E8F89092F484, B080679CAC027C91, A8E875D4327C2026, B33F99B1F0DF78F4, F91E68DAF0FC818F, EB74F485BF18042D);
		}

		::System::String* GetCookieHeader_1(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::String*(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COOKIECONTAINER_GETCOOKIEHEADER_1_OFFSET))(this, A5C4E8F89092F484);
		}
	};
}
