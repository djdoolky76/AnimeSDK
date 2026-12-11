#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DispatchType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GameConfig; }
template <typename T> class A6C8DFCEAF1850E8;

#define CROSSING_SCRIPTS_NETMANAGER_TOOLS_QUICKSERVER_COPY_OFFSET UNITYSDK_OFFSET(0xB992650)
#define CROSSING_SCRIPTS_NETMANAGER_TOOLS_QUICKSERVER_GETSERVERLIST_OFFSET UNITYSDK_OFFSET(0xB9937B0)
#define CROSSING_SCRIPTS_NETMANAGER_TOOLS_QUICKSERVER_ONCONNECTGLOBALDISPATCH_OFFSET UNITYSDK_OFFSET(0xB9932E0)
#define CROSSING_SCRIPTS_NETMANAGER_TOOLS_QUICKSERVER_REFRESHSERVERLIST_OFFSET UNITYSDK_OFFSET(0xB992890)
#define CROSSING_SCRIPTS_NETMANAGER_TOOLS_QUICKSERVER__CTOR_OFFSET UNITYSDK_OFFSET(0xB9927F0)

namespace Crossing::Scripts::NetManager::Tools
{
	inline static constexpr unsigned int QuickServer_TypeDefinitionIndex = 984;

	class QuickServer : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameConfig* config; // 0x10
		::System::Boolean noNeedToClickStart; // 0x18
		::System::Boolean quickSelectServer; // 0x19
		::System::Byte _padding0[0x2];
		::System::UInt32 givenUID; // 0x1C
		::System::UInt32 givenUIDMirrored; // 0x20
		::System::Byte _padding1[0x4];
		::System::String* serverName; // 0x28
		::miHoYo::HYG::DispatchType dispatchType; // 0x30
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::String*>*>* allServer; // 0x38
		::System::Boolean _hasFetchedServerList; // 0x40
		::System::Boolean autoEnterOtherWorld; // 0x41
		::System::Byte _padding3[0x2];
		::System::UInt32 autoEnterSceneId; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CROSSING_SCRIPTS_NETMANAGER_TOOLS_QUICKSERVER__CTOR_OFFSET))(this);
		}

		::Crossing::Scripts::NetManager::Tools::QuickServer* Copy()
		{
			return ((::Crossing::Scripts::NetManager::Tools::QuickServer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CROSSING_SCRIPTS_NETMANAGER_TOOLS_QUICKSERVER_COPY_OFFSET))(this);
		}

		::System::Void RefreshServerList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CROSSING_SCRIPTS_NETMANAGER_TOOLS_QUICKSERVER_REFRESHSERVERLIST_OFFSET))(this);
		}

		::System::Void OnConnectGlobalDispatch(::System::String* BE8EE9CDCBF9FD1D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CROSSING_SCRIPTS_NETMANAGER_TOOLS_QUICKSERVER_ONCONNECTGLOBALDISPATCH_OFFSET))(this, BE8EE9CDCBF9FD1D);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::String*>*>* GetServerList()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::String*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CROSSING_SCRIPTS_NETMANAGER_TOOLS_QUICKSERVER_GETSERVERLIST_OFFSET))(this);
		}
	};
}
