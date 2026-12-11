#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Splines { class SplineBillboardDrawer; }

#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFXSEGMENT_GET_FULLNESSMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xB2427D0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFXSEGMENT_GET_FULLNESS_OFFSET UNITYSDK_OFFSET(0xB2428B0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFXSEGMENT_GET_SPLINEBILLBOARDDRAWERS_OFFSET UNITYSDK_OFFSET(0xB242910)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFXSEGMENT_SET_FULLNESSMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xB2427C0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFXSEGMENT_SET_FULLNESS_OFFSET UNITYSDK_OFFSET(0xB2427E0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFXSEGMENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB242900)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int FriendshipMoonletOrbitVfxSegment_TypeDefinitionIndex = 6777;

	class FriendshipMoonletOrbitVfxSegment : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Splines::SplineBillboardDrawer*>* _splineBillboardDrawers; // 0x10
		::System::Single _FullnessMultiplier_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFXSEGMENT__CTOR_OFFSET))(this);
		}

		::System::Void set_FullnessMultiplier(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFXSEGMENT_SET_FULLNESSMULTIPLIER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_FullnessMultiplier()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFXSEGMENT_GET_FULLNESSMULTIPLIER_OFFSET))(this);
		}

		::System::Void set_Fullness(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFXSEGMENT_SET_FULLNESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Fullness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFXSEGMENT_GET_FULLNESS_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::Splines::SplineBillboardDrawer*>* get_SplineBillboardDrawers()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Splines::SplineBillboardDrawer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITVFXSEGMENT_GET_SPLINEBILLBOARDDRAWERS_OFFSET))(this);
		}
	};
}
