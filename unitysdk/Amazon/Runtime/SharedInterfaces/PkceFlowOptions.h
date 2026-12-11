#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_GET_GRANTTYPES_OFFSET UNITYSDK_OFFSET(0xD5B7580)
#define AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_GET_ISSUERURL_OFFSET UNITYSDK_OFFSET(0xD5B7560)
#define AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_GET_REDIRECTURI_OFFSET UNITYSDK_OFFSET(0xD5B7720)
#define AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_GET_RETRIEVEAUTHORIZATIONCODECALLBACKASYNC_OFFSET UNITYSDK_OFFSET(0xD5B7710)
#define AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_SET_GRANTTYPES_OFFSET UNITYSDK_OFFSET(0xD5B7570)
#define AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_SET_ISSUERURL_OFFSET UNITYSDK_OFFSET(0xD5B7750)
#define AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_SET_REDIRECTURI_OFFSET UNITYSDK_OFFSET(0xD5B7740)
#define AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_SET_RETRIEVEAUTHORIZATIONCODECALLBACKASYNC_OFFSET UNITYSDK_OFFSET(0xD5B7730)
#define AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5B7590)

namespace Amazon::Runtime::SharedInterfaces
{
	inline static constexpr unsigned int PkceFlowOptions_TypeDefinitionIndex = 41130;

	class PkceFlowOptions : public ::System::Object
	{
	public:
		::System::String* _IssuerUrl_k__BackingField; // 0x10
		::System::String* _RedirectUri_k__BackingField; // 0x18
		::System::Func_3<::System::Uri*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::Task_1<::System::String*>*>* _RetrieveAuthorizationCodeCallbackAsync_k__BackingField; // 0x20
		::System::Collections::Generic::IList_1<::System::String*>* _GrantTypes_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS__CTOR_OFFSET))(this);
		}

		::System::String* get_IssuerUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_GET_ISSUERURL_OFFSET))(this);
		}

		::System::Void set_GrantTypes(::System::Collections::Generic::IList_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_SET_GRANTTYPES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IList_1<::System::String*>* get_GrantTypes()
		{
			return ((::System::Collections::Generic::IList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_GET_GRANTTYPES_OFFSET))(this);
		}

		::System::Func_3<::System::Uri*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::Task_1<::System::String*>*>* get_RetrieveAuthorizationCodeCallbackAsync()
		{
			return ((::System::Func_3<::System::Uri*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::Task_1<::System::String*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_GET_RETRIEVEAUTHORIZATIONCODECALLBACKASYNC_OFFSET))(this);
		}

		::System::String* get_RedirectUri()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_GET_REDIRECTURI_OFFSET))(this);
		}

		::System::Void set_RetrieveAuthorizationCodeCallbackAsync(::System::Func_3<::System::Uri*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::Task_1<::System::String*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_3<::System::Uri*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::Task_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_SET_RETRIEVEAUTHORIZATIONCODECALLBACKASYNC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RedirectUri(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_SET_REDIRECTURI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IssuerUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_PKCEFLOWOPTIONS_SET_ISSUERURL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
