#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define FLYINGWORMCONSOLE3_CONSOLEPROREMOTESERVER_AWAKE_OFFSET UNITYSDK_OFFSET(0x84328E0)
#define FLYINGWORMCONSOLE3_CONSOLEPROREMOTESERVER__CTOR_OFFSET UNITYSDK_OFFSET(0x84328C0)

namespace FlyingWormConsole3
{
	inline static constexpr unsigned int ConsoleProRemoteServer_TypeDefinitionIndex = 46381;

	class ConsoleProRemoteServer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean useNATPunch; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 port; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_CONSOLEPROREMOTESERVER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_CONSOLEPROREMOTESERVER_AWAKE_OFFSET))(this);
		}
	};
}
