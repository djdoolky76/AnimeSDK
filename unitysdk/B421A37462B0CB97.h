#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveRootMotionToPosMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskResult.h"

#define B421A37462B0CB97_AD85F7893869A185_OFFSET UNITYSDK_OFFSET(0xA6A7400)
#define B421A37462B0CB97_B55B5A91406F3027_OFFSET UNITYSDK_OFFSET(0xA6A7410)
#define B421A37462B0CB97_BA9DB1A789EB049C_OFFSET UNITYSDK_OFFSET(0xA6A7320)
#define B421A37462B0CB97_BACAF98B25BBB748_OFFSET UNITYSDK_OFFSET(0xA6A7060)
#define B421A37462B0CB97_BB29B9E65BDA2F0A_OFFSET UNITYSDK_OFFSET(0xA6A7190)
#define B421A37462B0CB97_E278DC1F85A3872F_OFFSET UNITYSDK_OFFSET(0xA6A6A80)
#define B421A37462B0CB97_F3850F778D338378_OFFSET UNITYSDK_OFFSET(0xA6A6C70)
#define B421A37462B0CB97_F397FC09B0EA064D_OFFSET UNITYSDK_OFFSET(0xA6A6C80)
#define B421A37462B0CB97_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xA6A7330)
#define B421A37462B0CB97_FD18F11FDC9FA9BF_OFFSET UNITYSDK_OFFSET(0xA6A6DE0)
#define B421A37462B0CB97_FF81850D718D5771_OFFSET UNITYSDK_OFFSET(0xA6A6AA0)
#define B421A37462B0CB97_FFABF1ED32FE237F_OFFSET UNITYSDK_OFFSET(0xA6A6BB0)
#define B421A37462B0CB97__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A6A90)

inline static constexpr unsigned int B421A37462B0CB97_TypeDefinitionIndex = 25625;

class B421A37462B0CB97
{
public:
	// static const ::System::Single F5E005306C88D698; // 0x0
	// static const ::System::Single FB2C1313C580E56D; // 0x0
	// static const ::System::Single BFD93CAB7FFE0137; // 0x0
	// static const ::System::Single E16415B9848A5C96; // 0x0
	::System::Boolean BD46065BC68C5C40; // 0x38
	::System::Boolean B103FE99D0BA83AD; // 0x39
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 F27CDF82428BEE5A; // 0x3C
	::System::Single E4D53A05E8B69E0E; // 0x48
	::System::Single A84F1D402264440E; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B421A37462B0CB97__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::MoveTaskRequestType E278DC1F85A3872F()
	{
		return ((::miHoYo::HYG::Entities::MoveTaskRequestType(*)(::PVOID))((::PBYTE)hIl2Cpp + B421A37462B0CB97_E278DC1F85A3872F_OFFSET))(this);
	}

	::System::Void FF81850D718D5771(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B421A37462B0CB97_FF81850D718D5771_OFFSET))(this, E137857F053F828C);
	}

	::System::Void FFABF1ED32FE237F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B421A37462B0CB97_FFABF1ED32FE237F_OFFSET))(this);
	}

	::System::Void F3850F778D338378()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B421A37462B0CB97_F3850F778D338378_OFFSET))(this);
	}

	::System::Void F397FC09B0EA064D(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B421A37462B0CB97_F397FC09B0EA064D_OFFSET))(this, E137857F053F828C);
	}

	::System::Boolean BACAF98B25BBB748()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B421A37462B0CB97_BACAF98B25BBB748_OFFSET))(this);
	}

	::System::Void BB29B9E65BDA2F0A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B421A37462B0CB97_BB29B9E65BDA2F0A_OFFSET))(this);
	}

	::System::Void BA9DB1A789EB049C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B421A37462B0CB97_BA9DB1A789EB049C_OFFSET))(this);
	}

	::System::Void FD18F11FDC9FA9BF(::System::Single F117D6EABE60D695, ::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + B421A37462B0CB97_FD18F11FDC9FA9BF_OFFSET))(this, F117D6EABE60D695, E137857F053F828C);
	}

	::System::Void FA48A07FA3B5EE50(::miHoYo::HYG::Entities::MoveRootMotionToPosMoveTaskRequest& F57FC2D4DBE7DE61)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveRootMotionToPosMoveTaskRequest&))((::PBYTE)hIl2Cpp + B421A37462B0CB97_FA48A07FA3B5EE50_OFFSET))(this, F57FC2D4DBE7DE61);
	}

	::System::Void AD85F7893869A185(::System::Single BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B421A37462B0CB97_AD85F7893869A185_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B55B5A91406F3027(::miHoYo::HYG::Entities::MoveTaskResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult&))((::PBYTE)hIl2Cpp + B421A37462B0CB97_B55B5A91406F3027_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
