#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace MoleMole { class AnimationTriggerVolumeAudioConfig_SegmentAudio; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_ANIMATIONTRIGGERVOLUMEAUDIOCONFIG_GNGNDENFBFN_OFFSET UNITYSDK_OFFSET(0x144F4200)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUMEAUDIOCONFIG_HNMKCOAJEHP_OFFSET UNITYSDK_OFFSET(0x144F40E0)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUMEAUDIOCONFIG_PACLBMDKMBL_OFFSET UNITYSDK_OFFSET(0x144F3EC0)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUMEAUDIOCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x144F3DE0)

namespace MoleMole
{
	inline static constexpr unsigned int AnimationTriggerVolumeAudioConfig_TypeDefinitionIndex = 74002;

	class AnimationTriggerVolumeAudioConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* segments; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* _lookup; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUMEAUDIOCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void PACLBMDKMBL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUMEAUDIOCONFIG_PACLBMDKMBL_OFFSET))(this);
		}

		::MoleMole::AnimationTriggerVolumeAudioConfig_SegmentAudio* HNMKCOAJEHP(::System::String* CIOKMJNCCOP)
		{
			return ((::MoleMole::AnimationTriggerVolumeAudioConfig_SegmentAudio*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUMEAUDIOCONFIG_HNMKCOAJEHP_OFFSET))(this, CIOKMJNCCOP);
		}

		::System::Void GNGNDENFBFN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUMEAUDIOCONFIG_GNGNDENFBFN_OFFSET))(this);
		}
	};
}
