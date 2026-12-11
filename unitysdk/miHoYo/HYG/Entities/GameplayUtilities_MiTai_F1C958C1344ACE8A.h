#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/EditorRegionViewMode.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Entities { class GameplayUtilities_MiTai_RatingScoreRoomStreamingPolicy; }
namespace miHoYo::HYG::UGC::Region { class Region; }
namespace miHoYo::HYG::UGC::Region { class RegionManager; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_F1C958C1344ACE8A_A676AF6F7918BEFE_OFFSET UNITYSDK_OFFSET(0x99AB4D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_F1C958C1344ACE8A_BBABE9FBBAFA1182_OFFSET UNITYSDK_OFFSET(0x99AB740)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_F1C958C1344ACE8A__CTOR_OFFSET UNITYSDK_OFFSET(0x9999240)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_MiTai_F1C958C1344ACE8A_TypeDefinitionIndex = 22143;

	class GameplayUtilities_MiTai_F1C958C1344ACE8A : public ::System::Object
	{
	public:
		::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Texture2D*>*>* AC076349D84DE1D2; // 0x10
		::miHoYo::HYG::Entities::GameplayUtilities_MiTai_RatingScoreRoomStreamingPolicy* B5FC799A32E485EB; // 0x18
		::miHoYo::HYG::UGC::Region::Region* E18739943BD2E468; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Texture2D*>* EA91C20A0B58A7B0; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::UGC::Region::Region*>* AEB5546A46288770; // 0x30
		::System::Action_1<::UnityEngine::Texture2D*>* FAFC3BDBE8F7FC79; // 0x38
		::miHoYo::HYG::UGC::Region::RegionManager* EE4A03507C7005D0; // 0x40
		::System::Boolean A40C9634E7160DFD; // 0x48
		::System::Byte _padding0[0x3];
		::System::Int32 A49D34EC4D431153; // 0x4C
		::System::Int32 E56601203556462C; // 0x50
		::miHoYo::HYG::WorldEdit::EditorRegionViewMode A12C664CB171B6A4; // 0x54
		::miHoYo::HYG::UGC::Region::RegionId B9BAA668F9EBB220; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_F1C958C1344ACE8A__CTOR_OFFSET))(this);
		}

		::System::Void A676AF6F7918BEFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_F1C958C1344ACE8A_A676AF6F7918BEFE_OFFSET))(this);
		}

		::System::Void BBABE9FBBAFA1182(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_F1C958C1344ACE8A_BBABE9FBBAFA1182_OFFSET))(this, B8D498C47B287F78);
		}
	};
}
