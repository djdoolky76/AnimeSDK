#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/NetLogLevel.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib { class INetLogger; }
namespace System { class String; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG_WRITEERROR_OFFSET UNITYSDK_OFFSET(0x838C1E0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG_WRITEFORCE_1_OFFSET UNITYSDK_OFFSET(0x8392480)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG_WRITEFORCE_OFFSET UNITYSDK_OFFSET(0x8392380)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG_WRITELOGIC_OFFSET UNITYSDK_OFFSET(0x8392190)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG_WRITE_1_OFFSET UNITYSDK_OFFSET(0x8392410)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG_WRITE_OFFSET UNITYSDK_OFFSET(0x8392130)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG__CCTOR_OFFSET UNITYSDK_OFFSET(0x83923E0)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetDebug_TypeDefinitionIndex = 45876;

	class NetDebug : public ::System::Object
	{
	public:
		static ::FlyingWormConsole3::LiteNetLib::INetLogger** StaticGet_Logger()
		{
			return (::FlyingWormConsole3::LiteNetLib::INetLogger**)Il2CppClass::FromTypeDefinitionIndex(NetDebug_TypeDefinitionIndex)->GetStaticField(0x4530, 2);
		}
		static ::System::Object** StaticGet_DebugLogLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NetDebug_TypeDefinitionIndex)->GetStaticField(0x4538, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG__CCTOR_OFFSET))();
		}

		static ::System::Void Write(::System::String* B672955B96487E21, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG_WRITE_OFFSET))(B672955B96487E21, B16B01AD73B7A9C7);
		}

		static ::System::Void WriteForce(::System::String* B672955B96487E21, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG_WRITEFORCE_OFFSET))(B672955B96487E21, B16B01AD73B7A9C7);
		}

		static ::System::Void WriteError(::System::String* B672955B96487E21, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG_WRITEERROR_OFFSET))(B672955B96487E21, B16B01AD73B7A9C7);
		}

		static ::System::Void Write_1(::FlyingWormConsole3::LiteNetLib::NetLogLevel B87F71C1D8C0A03E, ::System::String* B672955B96487E21, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::FlyingWormConsole3::LiteNetLib::NetLogLevel, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG_WRITE_1_OFFSET))(B87F71C1D8C0A03E, B672955B96487E21, B16B01AD73B7A9C7);
		}

		static ::System::Void WriteForce_1(::FlyingWormConsole3::LiteNetLib::NetLogLevel B87F71C1D8C0A03E, ::System::String* B672955B96487E21, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::FlyingWormConsole3::LiteNetLib::NetLogLevel, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG_WRITEFORCE_1_OFFSET))(B87F71C1D8C0A03E, B672955B96487E21, B16B01AD73B7A9C7);
		}

		static ::System::Void WriteLogic(::FlyingWormConsole3::LiteNetLib::NetLogLevel E0F57E2804CF0521, ::System::String* B672955B96487E21, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::FlyingWormConsole3::LiteNetLib::NetLogLevel, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETDEBUG_WRITELOGIC_OFFSET))(E0F57E2804CF0521, B672955B96487E21, B16B01AD73B7A9C7);
		}
	};
}
