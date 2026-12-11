#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

namespace SmoothShakePro { class Shaker; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_GET_CUSTOMCLIPEND_OFFSET UNITYSDK_OFFSET(0xD8C7F10)
#define SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_GET_CUSTOMCLIPSTART_OFFSET UNITYSDK_OFFSET(0xD8C7EF0)
#define SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_GET_CUSTOMEASEINDURATION_OFFSET UNITYSDK_OFFSET(0xD8C7EA0)
#define SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_GET_CUSTOMEASEOUTDURATION_OFFSET UNITYSDK_OFFSET(0xD8C7F00)
#define SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_SET_CUSTOMCLIPEND_OFFSET UNITYSDK_OFFSET(0xD8C7EB0)
#define SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_SET_CUSTOMCLIPSTART_OFFSET UNITYSDK_OFFSET(0xD8C7EC0)
#define SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_SET_CUSTOMEASEINDURATION_OFFSET UNITYSDK_OFFSET(0xD8C7EE0)
#define SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_SET_CUSTOMEASEOUTDURATION_OFFSET UNITYSDK_OFFSET(0xD8C7ED0)
#define SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C30B0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int ShakeBehaviourBase_TypeDefinitionIndex = 60295;

	class ShakeBehaviourBase : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* shakers; // 0x10
		::System::Double _CustomEaseOutDuration_k__BackingField; // 0x18
		::System::Double _CustomEaseInDuration_k__BackingField; // 0x20
		::System::Double _CustomClipStart_k__BackingField; // 0x28
		::System::Double _CustomClipEnd_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE__CTOR_OFFSET))(this);
		}

		::System::Double get_CustomEaseInDuration()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_GET_CUSTOMEASEINDURATION_OFFSET))(this);
		}

		::System::Void set_CustomClipEnd(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_SET_CUSTOMCLIPEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CustomClipStart(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_SET_CUSTOMCLIPSTART_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CustomEaseOutDuration(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_SET_CUSTOMEASEOUTDURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CustomEaseInDuration(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_SET_CUSTOMEASEINDURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double get_CustomClipStart()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_GET_CUSTOMCLIPSTART_OFFSET))(this);
		}

		::System::Double get_CustomEaseOutDuration()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_GET_CUSTOMEASEOUTDURATION_OFFSET))(this);
		}

		::System::Double get_CustomClipEnd()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBEHAVIOURBASE_GET_CUSTOMCLIPEND_OFFSET))(this);
		}
	};
}
