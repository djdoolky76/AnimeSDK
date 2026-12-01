#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/DirectionStringConfigGroup.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYERMOVE_GET_AUTOCANCELLOCALFOLLOW_OFFSET UNITYSDK_OFFSET(0x1333DC40)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYERMOVE_SET_AUTOCANCELLOCALFOLLOW_OFFSET UNITYSDK_OFFSET(0x1333DD10)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYERMOVE__CTOR_OFFSET UNITYSDK_OFFSET(0x1333DDE0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowPlayerMove_TypeDefinitionIndex = 45637;

	class ConfigHollowPlayerMove : public ::System::Object
	{
	public:
		::MoleMole::Config::DirectionStringConfigGroup MoveFailTextureSheetKeyGroup; // 0x10
		::MoleMole::Config::DirectionStringConfigGroup MoveFailEffectKeyGroup; // 0x30
		::MoleMole::Config::DirectionStringConfigGroup MoveFailTextureSheetKeyGroupNoMove; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* GlobalFindPathIntervalDic; // 0x70
		::System::String* MoveFailStrechKey; // 0x78
		::System::Boolean AutoCancelLocalFollowMobile; // 0x80
		::System::Boolean AllowUnstableGlobalConitinueMove; // 0x81
		::System::Boolean AutoCancelLocalFollowConsole; // 0x82
		::System::Byte _padding0[0x1];
		::System::Single leavingAnimInterval; // 0x84
		::System::Boolean PlayerMoveUseCenterCamera; // 0x88
		::System::Boolean AutoCancelLocalFollowMobileConsole; // 0x89
		::System::Boolean AutoCancelLocalFollowPC; // 0x8A
		::System::Boolean FinishNeedSync; // 0x8B
		::System::Single pushBoxClickProtectedTime; // 0x8C
		::System::Boolean AllowPathTagGlobalConitinueMove; // 0x90
		::System::Boolean MovePrePerformance; // 0x91
		::System::Boolean StepPathLenCheckToggle; // 0x92
		::System::Boolean MoveV2; // 0x93
		::System::Single pushBoxClickProtectedTimeFirst; // 0x94
		::UnityEngine::Vector4 CancelLocalFollowZone; // 0x98
		::System::Int32 MoveFailNoMoveAudioId; // 0xA8
		::System::Int32 MoveFailAudioId; // 0xAC
		::System::Single clickProtectedTime; // 0xB0
		::System::Single clickProtectedTimeFirst; // 0xB4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYERMOVE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_AutoCancelLocalFollow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYERMOVE_GET_AUTOCANCELLOCALFOLLOW_OFFSET))(this);
		}

		::System::Void set_AutoCancelLocalFollow(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYERMOVE_SET_AUTOCANCELLOCALFOLLOW_OFFSET))(this, value);
		}
	};
}
