#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x147BB7F0)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER___C__CREATEWEBREQUEST_B__96_1_OFFSET UNITYSDK_OFFSET(0x147BB890)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x147BB830)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER___C__GETCONNECTIONKEEPALIVE_B__95_0_OFFSET UNITYSDK_OFFSET(0x147BB840)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER___C__SENDASYNC_B__99_0_OFFSET UNITYSDK_OFFSET(0x147BB960)

namespace System::Net::Http
{
	inline static constexpr unsigned int MonoWebRequestHandler___c_TypeDefinitionIndex = 59766;

	class MonoWebRequestHandler___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__96_1()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MonoWebRequestHandler___c_TypeDefinitionIndex)->GetStaticField(0x25ED0, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__95_0()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MonoWebRequestHandler___c_TypeDefinitionIndex)->GetStaticField(0x25ED8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MonoWebRequestHandler___c_TypeDefinitionIndex)->GetStaticField(0x25EE0, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet___9__99_0()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MonoWebRequestHandler___c_TypeDefinitionIndex)->GetStaticField(0x25EE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetConnectionKeepAlive_b__95_0(::System::String* ADECC1808F931619)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER___C__GETCONNECTIONKEEPALIVE_B__95_0_OFFSET))(this, ADECC1808F931619);
		}

		::System::Boolean _CreateWebRequest_b__96_1(::System::String* ADECC1808F931619)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER___C__CREATEWEBREQUEST_B__96_1_OFFSET))(this, ADECC1808F931619);
		}

		::System::Void _SendAsync_b__99_0(::System::Object* ADECC1808F931619)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER___C__SENDASYNC_B__99_0_OFFSET))(this, ADECC1808F931619);
		}
	};
}
