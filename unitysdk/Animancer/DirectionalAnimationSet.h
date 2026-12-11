#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/DirectionalAnimationSet_Direction.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }

#define ANIMANCER_DIRECTIONALANIMATIONSET_ADDCLIPSANDDIRECTIONS_OFFSET UNITYSDK_OFFSET(0x61CE7F0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_ADDCLIPS_OFFSET UNITYSDK_OFFSET(0x61CE6F0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_ADDDIRECTIONS_OFFSET UNITYSDK_OFFSET(0x61CE920)
#define ANIMANCER_DIRECTIONALANIMATIONSET_ALLOWSETCLIPS_OFFSET UNITYSDK_OFFSET(0x61CECA0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_ASSERTCANSETCLIPS_OFFSET UNITYSDK_OFFSET(0x61CE650)
#define ANIMANCER_DIRECTIONALANIMATIONSET_DIRECTIONTOVECTOR_OFFSET UNITYSDK_OFFSET(0x61CEC00)
#define ANIMANCER_DIRECTIONALANIMATIONSET_GETANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61CE4E0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_GETCLIP_1_OFFSET UNITYSDK_OFFSET(0x61CE670)
#define ANIMANCER_DIRECTIONALANIMATIONSET_GETCLIP_2_OFFSET UNITYSDK_OFFSET(0x61A94C0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_GETCLIP_OFFSET UNITYSDK_OFFSET(0x61CE5F0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_GETDIRECTIONNAME_OFFSET UNITYSDK_OFFSET(0x61CE790)
#define ANIMANCER_DIRECTIONALANIMATIONSET_GETDIRECTION_OFFSET UNITYSDK_OFFSET(0x61CEB90)
#define ANIMANCER_DIRECTIONALANIMATIONSET_GET_CLIPCOUNT_OFFSET UNITYSDK_OFFSET(0x61CE5E0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_GET_DOWN_OFFSET UNITYSDK_OFFSET(0x61CEC80)
#define ANIMANCER_DIRECTIONALANIMATIONSET_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x61CE4D0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x61CE7E0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_GET_UP_OFFSET UNITYSDK_OFFSET(0x61CE660)
#define ANIMANCER_DIRECTIONALANIMATIONSET_SETCLIP_1_OFFSET UNITYSDK_OFFSET(0x61CED20)
#define ANIMANCER_DIRECTIONALANIMATIONSET_SETCLIP_OFFSET UNITYSDK_OFFSET(0x61CECB0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_SET_DOWN_OFFSET UNITYSDK_OFFSET(0x61CEDF0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_SET_LEFT_OFFSET UNITYSDK_OFFSET(0x61CEC70)
#define ANIMANCER_DIRECTIONALANIMATIONSET_SET_RIGHT_OFFSET UNITYSDK_OFFSET(0x61CEC90)
#define ANIMANCER_DIRECTIONALANIMATIONSET_SET_UP_OFFSET UNITYSDK_OFFSET(0x61CE9C0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_SNAPVECTORTODIRECTION_OFFSET UNITYSDK_OFFSET(0x61CEAB0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_SNAP_OFFSET UNITYSDK_OFFSET(0x61CE9D0)
#define ANIMANCER_DIRECTIONALANIMATIONSET_VECTORTODIRECTION_OFFSET UNITYSDK_OFFSET(0x61CED90)
#define ANIMANCER_DIRECTIONALANIMATIONSET__CTOR_OFFSET UNITYSDK_OFFSET(0x61C72C0)

namespace Animancer
{
	inline static constexpr unsigned int DirectionalAnimationSet_TypeDefinitionIndex = 58129;

	class DirectionalAnimationSet : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::AnimationClip* _Up; // 0x18
		::UnityEngine::AnimationClip* _Right; // 0x20
		::UnityEngine::AnimationClip* _Down; // 0x28
		::UnityEngine::AnimationClip* _Left; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET__CTOR_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* get_Left()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_GET_LEFT_OFFSET))(this);
		}

		::System::Void GetAnimationClips(::System::Collections::Generic::List_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_GETANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::System::Int32 get_ClipCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_GET_CLIPCOUNT_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* GetClip(::System::Int32 EB43923D60F530A4)
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_GETCLIP_OFFSET))(this, EB43923D60F530A4);
		}

		::System::Void AssertCanSetClips()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_ASSERTCANSETCLIPS_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* get_Up()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_GET_UP_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* GetClip_1(::UnityEngine::Vector2 EB43923D60F530A4)
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_GETCLIP_1_OFFSET))(this, EB43923D60F530A4);
		}

		::System::Void AddClips(::Il2CppArray<::UnityEngine::AnimationClip*>* B300C5D496760898, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::AnimationClip*>*, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_ADDCLIPS_OFFSET))(this, B300C5D496760898, A49D34EC4D431153);
		}

		::System::String* GetDirectionName(::System::Int32 EB43923D60F530A4)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_GETDIRECTIONNAME_OFFSET))(this, EB43923D60F530A4);
		}

		::UnityEngine::AnimationClip* get_Right()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_GET_RIGHT_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* GetClip_2(::Animancer::DirectionalAnimationSet_Direction EB43923D60F530A4)
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID, ::Animancer::DirectionalAnimationSet_Direction))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_GETCLIP_2_OFFSET))(this, EB43923D60F530A4);
		}

		::System::Void AddClipsAndDirections(::Il2CppArray<::UnityEngine::AnimationClip*>* B300C5D496760898, ::Il2CppArray<::UnityEngine::Vector2>* F0D5C0EE27A750C6, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::AnimationClip*>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_ADDCLIPSANDDIRECTIONS_OFFSET))(this, B300C5D496760898, F0D5C0EE27A750C6, A49D34EC4D431153);
		}

		::System::Void set_Up(::UnityEngine::AnimationClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_SET_UP_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 Snap(::UnityEngine::Vector2 E4FABDE113F0F712)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_SNAP_OFFSET))(this, E4FABDE113F0F712);
		}

		::UnityEngine::Vector2 GetDirection(::System::Int32 EB43923D60F530A4)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_GETDIRECTION_OFFSET))(this, EB43923D60F530A4);
		}

		::System::Void set_Left(::UnityEngine::AnimationClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_SET_LEFT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AddDirections(::Il2CppArray<::UnityEngine::Vector2>* F0D5C0EE27A750C6, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_ADDDIRECTIONS_OFFSET))(this, F0D5C0EE27A750C6, A49D34EC4D431153);
		}

		static ::UnityEngine::Vector2 DirectionToVector(::Animancer::DirectionalAnimationSet_Direction EB43923D60F530A4)
		{
			return ((::UnityEngine::Vector2(*)(::Animancer::DirectionalAnimationSet_Direction))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_DIRECTIONTOVECTOR_OFFSET))(EB43923D60F530A4);
		}

		::UnityEngine::AnimationClip* get_Down()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_GET_DOWN_OFFSET))(this);
		}

		::System::Void set_Right(::UnityEngine::AnimationClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_SET_RIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AllowSetClips(::System::Boolean FDE5BC5D5D198F67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_ALLOWSETCLIPS_OFFSET))(this, FDE5BC5D5D198F67);
		}

		::System::Void SetClip(::System::Int32 EB43923D60F530A4, ::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_SETCLIP_OFFSET))(this, EB43923D60F530A4, EB780E04E31A524D);
		}

		static ::Animancer::DirectionalAnimationSet_Direction VectorToDirection(::UnityEngine::Vector2 E4FABDE113F0F712)
		{
			return ((::Animancer::DirectionalAnimationSet_Direction(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_VECTORTODIRECTION_OFFSET))(E4FABDE113F0F712);
		}

		::System::Void SetClip_1(::Animancer::DirectionalAnimationSet_Direction EB43923D60F530A4, ::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::DirectionalAnimationSet_Direction, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_SETCLIP_1_OFFSET))(this, EB43923D60F530A4, EB780E04E31A524D);
		}

		::System::Void set_Down(::UnityEngine::AnimationClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_SET_DOWN_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Vector2 SnapVectorToDirection(::UnityEngine::Vector2 E4FABDE113F0F712)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALANIMATIONSET_SNAPVECTORTODIRECTION_OFFSET))(E4FABDE113F0F712);
		}
	};
}
