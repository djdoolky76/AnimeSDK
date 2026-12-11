#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace SmoothShakePro { class Shaker; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define SMOOTHSHAKEPRO_SHAKECLIPBASE_GET_CUSTOMCLIPEND_OFFSET UNITYSDK_OFFSET(0xD8C86E0)
#define SMOOTHSHAKEPRO_SHAKECLIPBASE_GET_CUSTOMCLIPSTART_OFFSET UNITYSDK_OFFSET(0xD8C86F0)
#define SMOOTHSHAKEPRO_SHAKECLIPBASE_GET_CUSTOMEASEINDURATION_OFFSET UNITYSDK_OFFSET(0xD8C8730)
#define SMOOTHSHAKEPRO_SHAKECLIPBASE_GET_CUSTOMEASEOUTDURATION_OFFSET UNITYSDK_OFFSET(0xD8C86C0)
#define SMOOTHSHAKEPRO_SHAKECLIPBASE_SET_CUSTOMCLIPEND_OFFSET UNITYSDK_OFFSET(0xD8C86D0)
#define SMOOTHSHAKEPRO_SHAKECLIPBASE_SET_CUSTOMCLIPSTART_OFFSET UNITYSDK_OFFSET(0xD8C8710)
#define SMOOTHSHAKEPRO_SHAKECLIPBASE_SET_CUSTOMEASEINDURATION_OFFSET UNITYSDK_OFFSET(0xD8C8700)
#define SMOOTHSHAKEPRO_SHAKECLIPBASE_SET_CUSTOMEASEOUTDURATION_OFFSET UNITYSDK_OFFSET(0xD8C8720)
#define SMOOTHSHAKEPRO_SHAKECLIPBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C54B0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int ShakeClipBase_TypeDefinitionIndex = 60297;

	class ShakeClipBase : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* shakers; // 0x18
		::UnityEngine::Playables::PlayableGraph graph; // 0x20
		::System::Double _CustomClipStart_k__BackingField; // 0x30
		::System::Double _CustomClipEnd_k__BackingField; // 0x38
		::System::Double _CustomEaseInDuration_k__BackingField; // 0x40
		::System::Double _CustomEaseOutDuration_k__BackingField; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKECLIPBASE__CTOR_OFFSET))(this);
		}

		::System::Double get_CustomEaseOutDuration()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKECLIPBASE_GET_CUSTOMEASEOUTDURATION_OFFSET))(this);
		}

		::System::Void set_CustomClipEnd(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKECLIPBASE_SET_CUSTOMCLIPEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double get_CustomClipEnd()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKECLIPBASE_GET_CUSTOMCLIPEND_OFFSET))(this);
		}

		::System::Double get_CustomClipStart()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKECLIPBASE_GET_CUSTOMCLIPSTART_OFFSET))(this);
		}

		::System::Void set_CustomEaseInDuration(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKECLIPBASE_SET_CUSTOMEASEINDURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CustomClipStart(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKECLIPBASE_SET_CUSTOMCLIPSTART_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CustomEaseOutDuration(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKECLIPBASE_SET_CUSTOMEASEOUTDURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double get_CustomEaseInDuration()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKECLIPBASE_GET_CUSTOMEASEINDURATION_OFFSET))(this);
		}
	};
}
