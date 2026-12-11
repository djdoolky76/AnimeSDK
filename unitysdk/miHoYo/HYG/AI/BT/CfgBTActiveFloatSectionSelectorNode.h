#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTCompositeNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTACTIVEFLOATSECTIONSELECTORNODE_GET_SECTIONS_OFFSET UNITYSDK_OFFSET(0xC057170)
#define MIHOYO_HYG_AI_BT_CFGBTACTIVEFLOATSECTIONSELECTORNODE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC057180)
#define MIHOYO_HYG_AI_BT_CFGBTACTIVEFLOATSECTIONSELECTORNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC0572D0)
#define MIHOYO_HYG_AI_BT_CFGBTACTIVEFLOATSECTIONSELECTORNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC057190)
#define MIHOYO_HYG_AI_BT_CFGBTACTIVEFLOATSECTIONSELECTORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC0573F0)
#define MIHOYO_HYG_AI_BT_CFGBTACTIVEFLOATSECTIONSELECTORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC0572C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTActiveFloatSectionSelectorNode_TypeDefinitionIndex = 11349;

	class CfgBTActiveFloatSectionSelectorNode : public ::miHoYo::HYG::AI::BT::CfgBTCompositeNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _value; // 0x70
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>* _sections; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTACTIVEFLOATSECTIONSELECTORNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>* get_Sections()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTACTIVEFLOATSECTIONSELECTORNODE_GET_SECTIONS_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* get_Value()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTACTIVEFLOATSECTIONSELECTORNODE_GET_VALUE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTACTIVEFLOATSECTIONSELECTORNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTACTIVEFLOATSECTIONSELECTORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTACTIVEFLOATSECTIONSELECTORNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
