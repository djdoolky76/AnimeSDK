#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/DirectionalAnimationSet.h"
#include "unitysdk/Animancer/DirectionalAnimationSet8_Direction.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class AnimationClip; }

#define ANIMANCER_DIRECTIONALANIMATIONSET8_DIRECTIONTOVECTOR_OFFSET UNITYSDK_OFFSET(0x61C71D0)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_GETCLIP_1_OFFSET UNITYSDK_OFFSET(0x61C7510)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_GETCLIP_2_OFFSET UNITYSDK_OFFSET(0x61C7680)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_GETCLIP_OFFSET UNITYSDK_OFFSET(0x61C74B0)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_GETDIRECTIONNAME_OFFSET UNITYSDK_OFFSET(0x61C7630)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_GETDIRECTION_OFFSET UNITYSDK_OFFSET(0x61C7110)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_GET_CLIPCOUNT_OFFSET UNITYSDK_OFFSET(0x61C6E80)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_GET_DOWNLEFT_OFFSET UNITYSDK_OFFSET(0x61C7310)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_GET_DOWNRIGHT_OFFSET UNITYSDK_OFFSET(0x61C72F0)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_GET_UPLEFT_OFFSET UNITYSDK_OFFSET(0x61C7300)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_GET_UPRIGHT_OFFSET UNITYSDK_OFFSET(0x61C7620)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_SETCLIP_1_OFFSET UNITYSDK_OFFSET(0x61C7570)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_SETCLIP_OFFSET UNITYSDK_OFFSET(0x61C7070)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_SET_DOWNLEFT_OFFSET UNITYSDK_OFFSET(0x61C70E0)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_SET_DOWNRIGHT_OFFSET UNITYSDK_OFFSET(0x61C74A0)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_SET_UPLEFT_OFFSET UNITYSDK_OFFSET(0x61C70F0)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_SET_UPRIGHT_OFFSET UNITYSDK_OFFSET(0x61C7100)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_SNAPVECTORTODIRECTION_OFFSET UNITYSDK_OFFSET(0x61C6F80)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_SNAP_OFFSET UNITYSDK_OFFSET(0x61C6E90)
#define ANIMANCER_DIRECTIONALANIMATIONSET8_VECTORTODIRECTION_OFFSET UNITYSDK_OFFSET(0x61C7320)
#define ANIMANCER_DIRECTIONALANIMATIONSET8__CTOR_OFFSET UNITYSDK_OFFSET(0x61C7290)

namespace Animancer
{
	inline static constexpr unsigned int DirectionalAnimationSet8_TypeDefinitionIndex = 58112;

	class DirectionalAnimationSet8 : public ::Animancer::DirectionalAnimationSet
	{
	public:
		::UnityEngine::AnimationClip* _UpRight; // 0x38
		::UnityEngine::AnimationClip* _DownRight; // 0x40
		::UnityEngine::AnimationClip* _DownLeft; // 0x48
		::UnityEngine::AnimationClip* _UpLeft; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8__CTOR_OFFSET))(this);
		}

		::System::Int32 get_ClipCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_GET_CLIPCOUNT_OFFSET))(this);
		}

		::UnityEngine::Vector2 Snap(::UnityEngine::Vector2 E4FABDE113F0F712)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_SNAP_OFFSET))(this, E4FABDE113F0F712);
		}

		::System::Void SetClip(::Animancer::DirectionalAnimationSet8_Direction EB43923D60F530A4, ::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::DirectionalAnimationSet8_Direction, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_SETCLIP_OFFSET))(this, EB43923D60F530A4, EB780E04E31A524D);
		}

		::System::Void set_DownLeft(::UnityEngine::AnimationClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_SET_DOWNLEFT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UpLeft(::UnityEngine::AnimationClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_SET_UPLEFT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UpRight(::UnityEngine::AnimationClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_SET_UPRIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 GetDirection(::System::Int32 EB43923D60F530A4)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_GETDIRECTION_OFFSET))(this, EB43923D60F530A4);
		}

		::UnityEngine::AnimationClip* get_DownRight()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_GET_DOWNRIGHT_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* get_UpLeft()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_GET_UPLEFT_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* get_DownLeft()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_GET_DOWNLEFT_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 SnapVectorToDirection(::UnityEngine::Vector2 E4FABDE113F0F712)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_SNAPVECTORTODIRECTION_OFFSET))(E4FABDE113F0F712);
		}

		::System::Void set_DownRight(::UnityEngine::AnimationClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_SET_DOWNRIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::AnimationClip* GetClip(::Animancer::DirectionalAnimationSet8_Direction EB43923D60F530A4)
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID, ::Animancer::DirectionalAnimationSet8_Direction))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_GETCLIP_OFFSET))(this, EB43923D60F530A4);
		}

		::UnityEngine::AnimationClip* GetClip_1(::System::Int32 EB43923D60F530A4)
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_GETCLIP_1_OFFSET))(this, EB43923D60F530A4);
		}

		static ::Animancer::DirectionalAnimationSet8_Direction VectorToDirection(::UnityEngine::Vector2 E4FABDE113F0F712)
		{
			return ((::Animancer::DirectionalAnimationSet8_Direction(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_VECTORTODIRECTION_OFFSET))(E4FABDE113F0F712);
		}

		::System::Void SetClip_1(::System::Int32 EB43923D60F530A4, ::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_SETCLIP_1_OFFSET))(this, EB43923D60F530A4, EB780E04E31A524D);
		}

		static ::UnityEngine::Vector2 DirectionToVector(::Animancer::DirectionalAnimationSet8_Direction EB43923D60F530A4)
		{
			return ((::UnityEngine::Vector2(*)(::Animancer::DirectionalAnimationSet8_Direction))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_DIRECTIONTOVECTOR_OFFSET))(EB43923D60F530A4);
		}

		::UnityEngine::AnimationClip* get_UpRight()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_GET_UPRIGHT_OFFSET))(this);
		}

		::System::String* GetDirectionName(::System::Int32 EB43923D60F530A4)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_GETDIRECTIONNAME_OFFSET))(this, EB43923D60F530A4);
		}

		::UnityEngine::AnimationClip* GetClip_2(::UnityEngine::Vector2 EB43923D60F530A4)
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET8_GETCLIP_2_OFFSET))(this, EB43923D60F530A4);
		}
	};
}
