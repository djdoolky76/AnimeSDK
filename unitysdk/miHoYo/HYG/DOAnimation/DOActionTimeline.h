#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionConfigBase.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/TimelineLoadFrequency.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOAConfigTagArray; }
namespace miHoYo::HYG::DOAnimation { class DOAModifier; }
namespace miHoYo::HYG::DOAnimation { class DOActionMatcher; }
namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }
namespace miHoYo::HYG::DOAnimation::ArtDev { class ArtDevActorGroup; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_CHECKHASVRM_OFFSET UNITYSDK_OFFSET(0xB5696C0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_COMPARETO_OFFSET UNITYSDK_OFFSET(0xB569500)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xB5695C0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_GET_LAYERNAME_OFFSET UNITYSDK_OFFSET(0xB5693F0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5691A0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_REMOVETRACKCONFIG_1_OFFSET UNITYSDK_OFFSET(0xB5695D0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_REMOVETRACKCONFIG_OFFSET UNITYSDK_OFFSET(0xB568D40)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_UPDATEANIMATIONDATA_OFFSET UNITYSDK_OFFSET(0xB569420)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0xB568E90)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5694F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionTimeline_TypeDefinitionIndex = 7933;

	class DOActionTimeline : public ::miHoYo::HYG::DOAnimation::DOActionConfigBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*>* tracks; // 0x38
		::miHoYo::HYG::DOAnimation::DOActionMatcher* matcher; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAModifier*>*>* blockModifiers; // 0x48
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAModifier*>* stateModifiers; // 0x50
		::System::String* customLayerName; // 0x58
		::miHoYo::HYG::DOAnimation::DOAConfigTagArray* array; // 0x60
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* blackboard; // 0x68
		::miHoYo::HYG::DOAnimation::ArtDev::ArtDevActorGroup* actorGroup; // 0x70
		::System::String* layerName; // 0x78
		::System::Single length; // 0x80
		::System::Single playSpeed; // 0x84
		::miHoYo::HYG::GameplayTags::GameplayTag gameplayTag; // 0x88
		::miHoYo::HYG::DOAnimation::TimelineLoadFrequency loadFrequency; // 0x8C
		::System::Boolean isObsolete; // 0x90
		::System::Boolean useCustomLayer; // 0x91
		::System::Boolean shouldUpdateBoundsWhenEnd; // 0x92
		::System::Byte _padding0[0x5];
		::System::UInt64 parentKey; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE__CTOR_OFFSET))(this);
		}

		::System::Void RemoveTrackConfig(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_REMOVETRACKCONFIG_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_LayerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_GET_LAYERNAME_OFFSET))(this);
		}

		::System::Void UpdateAnimationData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_UPDATEANIMATIONDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 CompareTo(::miHoYo::HYG::DOAnimation::DOActionTimeline* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::System::Void RemoveTrackConfig_1(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_REMOVETRACKCONFIG_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Boolean CheckHasVRM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINE_CHECKHASVRM_OFFSET))(this);
		}
	};
}
