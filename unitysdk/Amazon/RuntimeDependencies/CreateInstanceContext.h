#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/RuntimeDependencies/CreateInstanceContext_ContextType.h"
#include "unitysdk/System/Object.h"

namespace Amazon::RuntimeDependencies { class CheckSumProviderContext; }
namespace Amazon::RuntimeDependencies { class KeyManagementServiceClientContext; }
namespace Amazon::RuntimeDependencies { class SSOClientContext; }
namespace Amazon::RuntimeDependencies { class SSOOIDCClientContext; }
namespace Amazon::RuntimeDependencies { class SecurityTokenServiceClientContext; }
namespace Amazon::RuntimeDependencies { class SigV4aCrtSignerContext; }

#define AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_CHECKSUMPROVIDERCONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xD569390)
#define AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_KEYMANAGEMENTSERVICECLIENTCONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xD569310)
#define AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_SECURITYTOKENSERVICECLIENTCONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xD569380)
#define AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_SIGV4ACRTSIGNERCONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xD5692D0)
#define AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_SSOCLIENTCONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xD569340)
#define AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_SSOOIDCCLIENTCONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xD569370)
#define AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD569360)
#define AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5692F0)
#define AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD569300)
#define AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD569320)
#define AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT__CTOR_4_OFFSET UNITYSDK_OFFSET(0xD569330)
#define AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT__CTOR_5_OFFSET UNITYSDK_OFFSET(0xD569350)
#define AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5692E0)

namespace Amazon::RuntimeDependencies
{
	inline static constexpr unsigned int CreateInstanceContext_TypeDefinitionIndex = 40875;

	class CreateInstanceContext : public ::System::Object
	{
	public:
		::Amazon::RuntimeDependencies::SigV4aCrtSignerContext* _SigV4aCrtSignerContextData_k__BackingField; // 0x10
		::Amazon::RuntimeDependencies::SSOOIDCClientContext* _SSOOIDCClientContextData_k__BackingField; // 0x18
		::Amazon::RuntimeDependencies::SSOClientContext* _SSOClientContextData_k__BackingField; // 0x20
		::Amazon::RuntimeDependencies::SecurityTokenServiceClientContext* _SecurityTokenServiceClientContextData_k__BackingField; // 0x28
		::Amazon::RuntimeDependencies::CheckSumProviderContext* _CheckSumProviderContextData_k__BackingField; // 0x30
		::Amazon::RuntimeDependencies::KeyManagementServiceClientContext* _KeyManagementServiceClientContextData_k__BackingField; // 0x38
		::Amazon::RuntimeDependencies::CreateInstanceContext_ContextType _Type_k__BackingField; // 0x40

		::System::Void _ctor(::Amazon::RuntimeDependencies::CheckSumProviderContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RuntimeDependencies::CheckSumProviderContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT__CTOR_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1(::Amazon::RuntimeDependencies::KeyManagementServiceClientContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RuntimeDependencies::KeyManagementServiceClientContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT__CTOR_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_2(::Amazon::RuntimeDependencies::SSOClientContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RuntimeDependencies::SSOClientContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT__CTOR_2_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_3(::Amazon::RuntimeDependencies::SigV4aCrtSignerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RuntimeDependencies::SigV4aCrtSignerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT__CTOR_3_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_4(::Amazon::RuntimeDependencies::SecurityTokenServiceClientContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RuntimeDependencies::SecurityTokenServiceClientContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT__CTOR_4_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_5(::Amazon::RuntimeDependencies::SSOOIDCClientContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RuntimeDependencies::SSOOIDCClientContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT__CTOR_5_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::RuntimeDependencies::SigV4aCrtSignerContext* get_SigV4aCrtSignerContextData()
		{
			return ((::Amazon::RuntimeDependencies::SigV4aCrtSignerContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_SIGV4ACRTSIGNERCONTEXTDATA_OFFSET))(this);
		}

		::Amazon::RuntimeDependencies::KeyManagementServiceClientContext* get_KeyManagementServiceClientContextData()
		{
			return ((::Amazon::RuntimeDependencies::KeyManagementServiceClientContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_KEYMANAGEMENTSERVICECLIENTCONTEXTDATA_OFFSET))(this);
		}

		::Amazon::RuntimeDependencies::SSOClientContext* get_SSOClientContextData()
		{
			return ((::Amazon::RuntimeDependencies::SSOClientContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_SSOCLIENTCONTEXTDATA_OFFSET))(this);
		}

		::Amazon::RuntimeDependencies::CreateInstanceContext_ContextType get_Type()
		{
			return ((::Amazon::RuntimeDependencies::CreateInstanceContext_ContextType(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_TYPE_OFFSET))(this);
		}

		::Amazon::RuntimeDependencies::SSOOIDCClientContext* get_SSOOIDCClientContextData()
		{
			return ((::Amazon::RuntimeDependencies::SSOOIDCClientContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_SSOOIDCCLIENTCONTEXTDATA_OFFSET))(this);
		}

		::Amazon::RuntimeDependencies::SecurityTokenServiceClientContext* get_SecurityTokenServiceClientContextData()
		{
			return ((::Amazon::RuntimeDependencies::SecurityTokenServiceClientContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_SECURITYTOKENSERVICECLIENTCONTEXTDATA_OFFSET))(this);
		}

		::Amazon::RuntimeDependencies::CheckSumProviderContext* get_CheckSumProviderContextData()
		{
			return ((::Amazon::RuntimeDependencies::CheckSumProviderContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CREATEINSTANCECONTEXT_GET_CHECKSUMPROVIDERCONTEXTDATA_OFFSET))(this);
		}
	};
}
