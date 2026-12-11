#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T> class Action_1; }
namespace System::Net { class IPEndPoint; }

#define SYSTEM_NET_WEBCONNECTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A89C00)
#define SYSTEM_NET_WEBCONNECTION___C__CONNECT_B__16_0_OFFSET UNITYSDK_OFFSET(0x14A89C50)
#define SYSTEM_NET_WEBCONNECTION___C__CONNECT_B__16_1_OFFSET UNITYSDK_OFFSET(0x14A89CA0)
#define SYSTEM_NET_WEBCONNECTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14A89C40)

namespace System::Net
{
	inline static constexpr unsigned int WebConnection___c_TypeDefinitionIndex = 50304;

	class WebConnection___c : public ::System::Object
	{
	public:
		static ::System::Func_4<::System::Net::IPEndPoint*, ::System::AsyncCallback*, ::System::Object*, ::System::IAsyncResult*>** StaticGet___9__16_0()
		{
			return (::System::Func_4<::System::Net::IPEndPoint*, ::System::AsyncCallback*, ::System::Object*, ::System::IAsyncResult*>**)Il2CppClass::FromTypeDefinitionIndex(WebConnection___c_TypeDefinitionIndex)->GetStaticField(0x275B8, 2);
		}
		static ::System::Action_1<::System::IAsyncResult*>** StaticGet___9__16_1()
		{
			return (::System::Action_1<::System::IAsyncResult*>**)Il2CppClass::FromTypeDefinitionIndex(WebConnection___c_TypeDefinitionIndex)->GetStaticField(0x275C0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WebConnection___c_TypeDefinitionIndex)->GetStaticField(0x275C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION___C__CTOR_OFFSET))(this);
		}

		::System::IAsyncResult* _Connect_b__16_0(::System::Net::IPEndPoint* F0F284FDB0177BC4, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Net::IPEndPoint*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION___C__CONNECT_B__16_0_OFFSET))(this, F0F284FDB0177BC4, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Void _Connect_b__16_1(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION___C__CONNECT_B__16_1_OFFSET))(this, FE405347B1F44810);
		}
	};
}
