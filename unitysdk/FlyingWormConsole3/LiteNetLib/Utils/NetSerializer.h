#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataWriter; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETSERIALIZER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x83E2690)
#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETSERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x83E2610)

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetSerializer_TypeDefinitionIndex = 46233;

	class NetSerializer : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>* _registeredTypes; // 0x10
		::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* _writer; // 0x18
		::System::Int32 _maxStringLength; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETSERIALIZER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Int32 F25DB3B9217B885C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETSERIALIZER__CTOR_1_OFFSET))(this, F25DB3B9217B885C);
		}
	};
}
