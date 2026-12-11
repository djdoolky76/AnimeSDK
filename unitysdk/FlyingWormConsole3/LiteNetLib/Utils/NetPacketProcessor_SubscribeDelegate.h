#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataReader; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_SUBSCRIBEDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x83E53B0)
#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_SUBSCRIBEDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x83E53F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_SUBSCRIBEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x83E53A0)
#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_SUBSCRIBEDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x83E5280)

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetPacketProcessor_SubscribeDelegate_TypeDefinitionIndex = 46254;

	class NetPacketProcessor_SubscribeDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_SUBSCRIBEDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader* E7463CBF5EA2F720, ::System::Object* E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_SUBSCRIBEDELEGATE_INVOKE_OFFSET))(this, E7463CBF5EA2F720, E997B8BC3DC574C9);
		}

		::System::IAsyncResult* BeginInvoke(::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader* E7463CBF5EA2F720, ::System::Object* E997B8BC3DC574C9, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader*, ::System::Object*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_SUBSCRIBEDELEGATE_BEGININVOKE_OFFSET))(this, E7463CBF5EA2F720, E997B8BC3DC574C9, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_SUBSCRIBEDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
