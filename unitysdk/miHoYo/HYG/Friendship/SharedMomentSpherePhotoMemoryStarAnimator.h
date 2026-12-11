#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Animator; }

#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHEREPHOTOMEMORYSTARANIMATOR_PLAYIN_OFFSET UNITYSDK_OFFSET(0xB620C90)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHEREPHOTOMEMORYSTARANIMATOR_PLAYOUT_OFFSET UNITYSDK_OFFSET(0xB620F30)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHEREPHOTOMEMORYSTARANIMATOR_PLAY_OFFSET UNITYSDK_OFFSET(0xB620D70)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHEREPHOTOMEMORYSTARANIMATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xB621030)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHEREPHOTOMEMORYSTARANIMATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB621010)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int SharedMomentSpherePhotoMemoryStarAnimator_TypeDefinitionIndex = 8233;

	class SharedMomentSpherePhotoMemoryStarAnimator : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_InTriggerHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SharedMomentSpherePhotoMemoryStarAnimator_TypeDefinitionIndex)->GetStaticField(0x7E98, 1);
		}
		static ::System::Int32* StaticGet_OutTriggerHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SharedMomentSpherePhotoMemoryStarAnimator_TypeDefinitionIndex)->GetStaticField(0x7E9C, 1);
		}
		::UnityEngine::Animator* _animator; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHEREPHOTOMEMORYSTARANIMATOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHEREPHOTOMEMORYSTARANIMATOR__CCTOR_OFFSET))();
		}

		::System::Void PlayIn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHEREPHOTOMEMORYSTARANIMATOR_PLAYIN_OFFSET))(this);
		}

		::System::Void PlayOut()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHEREPHOTOMEMORYSTARANIMATOR_PLAYOUT_OFFSET))(this);
		}

		::System::Void Play(::System::Int32 AED9E3A61709B1B2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHEREPHOTOMEMORYSTARANIMATOR_PLAY_OFFSET))(this, AED9E3A61709B1B2);
		}
	};
}
