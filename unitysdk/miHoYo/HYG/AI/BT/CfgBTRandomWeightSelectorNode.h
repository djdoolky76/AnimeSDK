#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTCompositeNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTRANDOMWEIGHTSELECTORNODE_GET_WEIGHTS_OFFSET UNITYSDK_OFFSET(0xD4DB400)
#define MIHOYO_HYG_AI_BT_CFGBTRANDOMWEIGHTSELECTORNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4DB410)
#define MIHOYO_HYG_AI_BT_CFGBTRANDOMWEIGHTSELECTORNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xD4DB510)
#define MIHOYO_HYG_AI_BT_CFGBTRANDOMWEIGHTSELECTORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DB3E0)
#define MIHOYO_HYG_AI_BT_CFGBTRANDOMWEIGHTSELECTORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4DB3F0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTRandomWeightSelectorNode_TypeDefinitionIndex = 18817;

	class CfgBTRandomWeightSelectorNode : public ::miHoYo::HYG::AI::BT::CfgBTCompositeNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>* _weights; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRANDOMWEIGHTSELECTORNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRANDOMWEIGHTSELECTORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>* get_Weights()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRANDOMWEIGHTSELECTORNODE_GET_WEIGHTS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRANDOMWEIGHTSELECTORNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRANDOMWEIGHTSELECTORNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
