#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ChooseSeatSlotType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/AI/BT/EntitySlotStruct.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::AI { class NavMeshPath; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_FINDSITTARGETWITHCONFIGNODE_GETSEAT_OFFSET UNITYSDK_OFFSET(0xB6C80D0)
#define MIHOYO_HYG_AI_BT_FINDSITTARGETWITHCONFIGNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB6C7DF0)
#define MIHOYO_HYG_AI_BT_FINDSITTARGETWITHCONFIGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6C9340)
#define MIHOYO_HYG_AI_BT_FINDSITTARGETWITHCONFIGNODE__GETSEAT_B__15_0_OFFSET UNITYSDK_OFFSET(0xB6C9440)
#define MIHOYO_HYG_AI_BT_FINDSITTARGETWITHCONFIGNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB6C9330)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int FindSitTargetWithConfigNode_TypeDefinitionIndex = 8389;

	class FindSitTargetWithConfigNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>* _seatsVar; // 0x58
		::UnityEngine::AI::NavMeshPath* _navMeshPath; // 0x60
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _seatSitPosKey; // 0x68
		::miHoYo::HYG::DataSharing::BlackboardVar* _seatSlotIdVar; // 0x78
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _seatStandbyPosKey; // 0x80
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _slotIdKey; // 0x90
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _targetSeatKey; // 0xA0
		::System::Collections::Generic::List_1<::System::UInt64>* _seatList; // 0xB0
		::miHoYo::HYG::DataSharing::BlackboardVar* _targetSeatVar; // 0xB8
		::miHoYo::HYG::DataSharing::BlackboardVar* _seatStandbyPosVar; // 0xC0
		::miHoYo::HYG::DataSharing::BlackboardVar* _seatSitPosVar; // 0xC8
		::miHoYo::HYG::AI::BT::ChooseSeatSlotType _chooseSeatSlotType; // 0xD0
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity _avatarEntity; // 0xD8

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>* AB5EFB2775888464, ::miHoYo::HYG::DataSharing::BlackboardSelectKey ED1249D7F87AB227, ::miHoYo::HYG::DataSharing::BlackboardSelectKey BECC25CFF7AA1C6D, ::miHoYo::HYG::DataSharing::BlackboardSelectKey F3E1E0C978B93EB2, ::miHoYo::HYG::AI::BT::ChooseSeatSlotType F001312809ED3B48, ::miHoYo::HYG::DataSharing::BlackboardSelectKey BC2EB70EC09D5958)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>*, ::miHoYo::HYG::DataSharing::BlackboardSelectKey, ::miHoYo::HYG::DataSharing::BlackboardSelectKey, ::miHoYo::HYG::DataSharing::BlackboardSelectKey, ::miHoYo::HYG::AI::BT::ChooseSeatSlotType, ::miHoYo::HYG::DataSharing::BlackboardSelectKey))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDSITTARGETWITHCONFIGNODE__CTOR_OFFSET))(this, A49D34EC4D431153, AB5EFB2775888464, ED1249D7F87AB227, BECC25CFF7AA1C6D, F3E1E0C978B93EB2, F001312809ED3B48, BC2EB70EC09D5958);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDSITTARGETWITHCONFIGNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void GetSeat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDSITTARGETWITHCONFIGNODE_GETSEAT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDSITTARGETWITHCONFIGNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 _GetSeat_b__15_0(::miHoYo::HYG::AI::BT::EntitySlotStruct BF834F5665C88EA2, ::miHoYo::HYG::AI::BT::EntitySlotStruct E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::AI::BT::EntitySlotStruct, ::miHoYo::HYG::AI::BT::EntitySlotStruct))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDSITTARGETWITHCONFIGNODE__GETSEAT_B__15_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
