#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Animancer { class LinearMixerTransitionAsset; }
namespace System { class String; }
namespace UnityEngine { class AnimationClip; }
namespace miHoYo::HYG::DOAnimation { template <typename T> class ContentAssetPicker_1; }

#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT_GET_CONTENTNAME_OFFSET UNITYSDK_OFFSET(0xB3C2320)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT_GET_CONTENTPATH_OFFSET UNITYSDK_OFFSET(0xB3C2370)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3C1C70)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT_ONCONTENTCHANGED_OFFSET UNITYSDK_OFFSET(0xB3C2020)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT_SET_CONTENTPATH_OFFSET UNITYSDK_OFFSET(0xB3C1F60)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB3C20C0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0xB3C21F0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB3C1DB0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAnimationContent_TypeDefinitionIndex = 7402;

	class DOAnimationContent : public ::System::Object
	{
	public:
		::miHoYo::HYG::DOAnimation::ContentAssetPicker_1<::Animancer::LinearMixerTransitionAsset*>* mixerPicker; // 0x10
		::miHoYo::HYG::DOAnimation::ContentAssetPicker_1<::UnityEngine::AnimationClip*>* clipPicker; // 0x18
		::System::Boolean isLoop; // 0x20
		::System::Boolean isClip; // 0x21
		::System::Byte _padding0[0x2];
		::System::Single length; // 0x24

		::System::Void _ctor(::miHoYo::HYG::DOAnimation::DOAnimationContent* F7C3CCB4EB8AB0ED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAnimationContent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT__CTOR_OFFSET))(this, F7C3CCB4EB8AB0ED);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::Boolean F4ACC2AE390579DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT__CTOR_2_OFFSET))(this, F4ACC2AE390579DA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_ContentPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT_SET_CONTENTPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnContentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT_ONCONTENTCHANGED_OFFSET))(this);
		}

		::System::String* get_ContentName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT_GET_CONTENTNAME_OFFSET))(this);
		}

		::System::String* get_ContentPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONCONTENT_GET_CONTENTPATH_OFFSET))(this);
		}
	};
}
