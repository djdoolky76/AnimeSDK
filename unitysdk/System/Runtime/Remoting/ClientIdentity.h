#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/Remoting/Identity.h"

namespace System { class MarshalByRefObject; }
namespace System { class String; }
namespace System { class Type; }
namespace System { class WeakReference; }
namespace System::Runtime::Remoting { class ObjRef; }

#define SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_CREATEOBJREF_OFFSET UNITYSDK_OFFSET(0x142B9840)
#define SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_GET_CLIENTPROXY_OFFSET UNITYSDK_OFFSET(0x142B9850)
#define SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_GET_TARGETURI_OFFSET UNITYSDK_OFFSET(0x142B98D0)
#define SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_SET_CLIENTPROXY_OFFSET UNITYSDK_OFFSET(0x142B9900)
#define SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x142B9940)

namespace System::Runtime::Remoting
{
	inline static constexpr unsigned int ClientIdentity_TypeDefinitionIndex = 42694;

	class ClientIdentity : public ::System::Runtime::Remoting::Identity
	{
	public:
		::System::WeakReference* _proxyReference; // 0x48

		::System::Void _ctor(::System::String* BFA05365B74A8A0C, ::System::Runtime::Remoting::ObjRef* F5FC220586EA1BE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Runtime::Remoting::ObjRef*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY__CTOR_OFFSET))(this, BFA05365B74A8A0C, F5FC220586EA1BE3);
		}

		::System::Runtime::Remoting::ObjRef* CreateObjRef(::System::Type* E862AD3EB7279FED)
		{
			return ((::System::Runtime::Remoting::ObjRef*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_CREATEOBJREF_OFFSET))(this, E862AD3EB7279FED);
		}

		::System::MarshalByRefObject* get_ClientProxy()
		{
			return ((::System::MarshalByRefObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_GET_CLIENTPROXY_OFFSET))(this);
		}

		::System::String* get_TargetUri()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_GET_TARGETURI_OFFSET))(this);
		}

		::System::Void set_ClientProxy(::System::MarshalByRefObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::MarshalByRefObject*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_SET_CLIENTPROXY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
