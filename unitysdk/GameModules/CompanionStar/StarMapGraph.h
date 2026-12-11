#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace GameModules::CompanionStar { class StarMapNode; }
namespace GameModules::CompanionStar { class StarMapServerGraph; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEMODULES_COMPANIONSTAR_STARMAPGRAPH_ADDNODE_OFFSET UNITYSDK_OFFSET(0x9D6F900)
#define GAMEMODULES_COMPANIONSTAR_STARMAPGRAPH_FINDNEXTID_OFFSET UNITYSDK_OFFSET(0x9D6FAA0)
#define GAMEMODULES_COMPANIONSTAR_STARMAPGRAPH_GETNPCIDCOLOR_OFFSET UNITYSDK_OFFSET(0x9D6FC40)
#define GAMEMODULES_COMPANIONSTAR_STARMAPGRAPH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D6FDC0)
#define GAMEMODULES_COMPANIONSTAR_STARMAPGRAPH_TOSERVERGRAPH_OFFSET UNITYSDK_OFFSET(0x9D6FED0)
#define GAMEMODULES_COMPANIONSTAR_STARMAPGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0x9D6FD20)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int StarMapGraph_TypeDefinitionIndex = 22929;

	class StarMapGraph : public ::System::Object
	{
	public:
		::System::UInt32 npcID; // 0x10
		::System::Single scaleRatio; // 0x14
		::System::Collections::Generic::List_1<::GameModules::CompanionStar::StarMapNode*>* nodes; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPGRAPH__CTOR_OFFSET))(this);
		}

		::GameModules::CompanionStar::StarMapNode* AddNode(::UnityEngine::Vector2 E9B0D312D0999C8E, ::System::Boolean FB502876C8350764)
		{
			return ((::GameModules::CompanionStar::StarMapNode*(*)(::PVOID, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPGRAPH_ADDNODE_OFFSET))(this, E9B0D312D0999C8E, FB502876C8350764);
		}

		::UnityEngine::Color GetNpcIdColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPGRAPH_GETNPCIDCOLOR_OFFSET))(this);
		}

		::System::UInt32 FindNextID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPGRAPH_FINDNEXTID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPGRAPH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::GameModules::CompanionStar::StarMapServerGraph* ToServerGraph()
		{
			return ((::GameModules::CompanionStar::StarMapServerGraph*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPGRAPH_TOSERVERGRAPH_OFFSET))(this);
		}
	};
}
