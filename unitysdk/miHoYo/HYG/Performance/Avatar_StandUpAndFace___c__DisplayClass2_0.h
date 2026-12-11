#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBA9FDE0)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE___C__DISPLAYCLASS2_0__FACEPLAYERIFSTANDING_B__0_OFFSET UNITYSDK_OFFSET(0xBAA02C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Avatar_StandUpAndFace___c__DisplayClass2_0_TypeDefinitionIndex = 9777;

	class Avatar_StandUpAndFace___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _FacePlayerIfStanding_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_STANDUPANDFACE___C__DISPLAYCLASS2_0__FACEPLAYERIFSTANDING_B__0_OFFSET))(this);
		}
	};
}
