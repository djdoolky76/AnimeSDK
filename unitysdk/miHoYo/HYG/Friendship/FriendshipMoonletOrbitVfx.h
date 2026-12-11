#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG::Friendship { class FriendshipMoonletOrbitVfxSegment; }
namespace miHoYo::HYG::Splines { class SplineLineRenderer; }

#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_AWAKE_OFFSET UNITYSDK_OFFSET(0x9E49890)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_GETSEGMENTFULLNESS_OFFSET UNITYSDK_OFFSET(0x9E49690)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_GET_SEGMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x9E499C0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_GET_SEGMENTS_OFFSET UNITYSDK_OFFSET(0x9E49680)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_ISVALIDINDEX_OFFSET UNITYSDK_OFFSET(0x9E495C0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_SETLINEALPHA_OFFSET UNITYSDK_OFFSET(0x9E499E0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_SETSEGMENTFULLNESS_OFFSET UNITYSDK_OFFSET(0x9E493D0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX__CTOR_OFFSET UNITYSDK_OFFSET(0x9E499A0)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int FriendshipMoonletOrbitVfx_TypeDefinitionIndex = 23158;

	class FriendshipMoonletOrbitVfx : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Friendship::FriendshipMoonletOrbitVfxSegment*>* _segments; // 0x20
		::miHoYo::HYG::Splines::SplineLineRenderer* _lineRenderer; // 0x28
		::miHoYo::HYG::Splines::SplineLineRenderer* _glowLineRenderer; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX__CTOR_OFFSET))(this);
		}

		::System::Void SetSegmentFullness(::System::Int32 A49D34EC4D431153, ::System::Single A302F45AB7C79FF2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_SETSEGMENTFULLNESS_OFFSET))(this, A49D34EC4D431153, A302F45AB7C79FF2);
		}

		::Il2CppArray<::miHoYo::HYG::Friendship::FriendshipMoonletOrbitVfxSegment*>* get_Segments()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Friendship::FriendshipMoonletOrbitVfxSegment*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_GET_SEGMENTS_OFFSET))(this);
		}

		::System::Single GetSegmentFullness(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_GETSEGMENTFULLNESS_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_AWAKE_OFFSET))(this);
		}

		::System::Int32 get_SegmentCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_GET_SEGMENTCOUNT_OFFSET))(this);
		}

		::System::Void SetLineAlpha(::System::Single A84C90FE9BA58090, ::System::Single EC0671B61B282F20)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_SETLINEALPHA_OFFSET))(this, A84C90FE9BA58090, EC0671B61B282F20);
		}

		::System::Boolean IsValidIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFX_ISVALIDINDEX_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
