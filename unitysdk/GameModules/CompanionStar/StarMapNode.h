#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GameModules/CompanionStar/NodeType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Color.h"

namespace GameModules::CompanionStar { class StarMapServerNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETCONFIGIDCOLOR_OFFSET UNITYSDK_OFFSET(0xBBC9D00)
#define GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETCONNECTIONSCOLOR_OFFSET UNITYSDK_OFFSET(0xBBC9A30)
#define GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETCOUNTCOLOR_OFFSET UNITYSDK_OFFSET(0xBBCA190)
#define GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETDISPLAYSIZE_OFFSET UNITYSDK_OFFSET(0xBBCA0C0)
#define GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETGOALCOLOR_OFFSET UNITYSDK_OFFSET(0xBBC9FE0)
#define GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETICONCOLOR_OFFSET UNITYSDK_OFFSET(0xBBC9960)
#define GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETIDCOLOR_OFFSET UNITYSDK_OFFSET(0xBBC9880)
#define GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETTRACKIDCOLOR_OFFSET UNITYSDK_OFFSET(0xBBC9C20)
#define GAMEMODULES_COMPANIONSTAR_STARMAPNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBCA270)
#define GAMEMODULES_COMPANIONSTAR_STARMAPNODE_TOSERVERNODE_OFFSET UNITYSDK_OFFSET(0xBBC9B10)
#define GAMEMODULES_COMPANIONSTAR_STARMAPNODE_VALIDATENODEDATA_OFFSET UNITYSDK_OFFSET(0xBBC9E90)
#define GAMEMODULES_COMPANIONSTAR_STARMAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC9DE0)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int StarMapNode_TypeDefinitionIndex = 10254;

	class StarMapNode : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* icon; // 0x18
		::System::UInt32 trackId; // 0x20
		::System::UInt32 goal; // 0x24
		::miHoYo::HYG::Localization::TextMapContent* title; // 0x28
		::miHoYo::HYG::Localization::TextMapContent* unLockedDes; // 0x30
		::miHoYo::HYG::Localization::TextMapContent* completedDes; // 0x38
		::System::UInt32 configId; // 0x40
		::System::UInt32 count; // 0x44
		::GameModules::CompanionStar::NodeType type; // 0x48
		::UnityEngine::Vector2 position; // 0x4C
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* connections; // 0x58
		::System::Boolean isCentral; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPNODE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color GetIdColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETIDCOLOR_OFFSET))(this);
		}

		::UnityEngine::Color GetIconColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETICONCOLOR_OFFSET))(this);
		}

		::UnityEngine::Color GetConnectionsColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETCONNECTIONSCOLOR_OFFSET))(this);
		}

		::GameModules::CompanionStar::StarMapServerNode* ToServerNode()
		{
			return ((::GameModules::CompanionStar::StarMapServerNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPNODE_TOSERVERNODE_OFFSET))(this);
		}

		::UnityEngine::Color GetTrackIdColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETTRACKIDCOLOR_OFFSET))(this);
		}

		::UnityEngine::Color GetConfigIdColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETCONFIGIDCOLOR_OFFSET))(this);
		}

		::System::Boolean ValidateNodeData(::System::Boolean FDBC62DCBBD91E9E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPNODE_VALIDATENODEDATA_OFFSET))(this, FDBC62DCBBD91E9E);
		}

		::UnityEngine::Color GetGoalColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETGOALCOLOR_OFFSET))(this);
		}

		::System::Single GetDisplaySize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETDISPLAYSIZE_OFFSET))(this);
		}

		::UnityEngine::Color GetCountColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPNODE_GETCOUNTCOLOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
