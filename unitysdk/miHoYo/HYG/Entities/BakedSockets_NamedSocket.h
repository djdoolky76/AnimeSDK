#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Socket.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_NAMEDSOCKET_GET_NAME_OFFSET UNITYSDK_OFFSET(0xA30C520)
#define MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_NAMEDSOCKET_GET_SOCKET_OFFSET UNITYSDK_OFFSET(0xA30C530)
#define MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_NAMEDSOCKET_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA30C3F0)
#define MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_NAMEDSOCKET__CTOR_OFFSET UNITYSDK_OFFSET(0xA30C3C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BakedSockets_NamedSocket_TypeDefinitionIndex = 24568;

	class BakedSockets_NamedSocket : public ::System::Object
	{
	public:
		::System::String* _name; // 0x10
		::miHoYo::HYG::Entities::Socket _socket; // 0x18

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Entities::Socket F08C350449F3D966)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::Socket))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_NAMEDSOCKET__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F08C350449F3D966);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_NAMEDSOCKET_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_NAMEDSOCKET_GET_NAME_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Socket get_Socket()
		{
			return ((::miHoYo::HYG::Entities::Socket(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_NAMEDSOCKET_GET_SOCKET_OFFSET))(this);
		}
	};
}
