#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskResult.h"
#include "unitysdk/miHoYo/HYG/Entities/TrainMoveToPosMoveTaskRequest.h"

#define EF84CFA872C8CEAD_AD85F7893869A185_OFFSET UNITYSDK_OFFSET(0xA36AD50)
#define EF84CFA872C8CEAD_B55B5A91406F3027_OFFSET UNITYSDK_OFFSET(0xA36AC70)
#define EF84CFA872C8CEAD_BA9DB1A789EB049C_OFFSET UNITYSDK_OFFSET(0xA36B0C0)
#define EF84CFA872C8CEAD_BACAF98B25BBB748_OFFSET UNITYSDK_OFFSET(0xA36A7A0)
#define EF84CFA872C8CEAD_BB29B9E65BDA2F0A_OFFSET UNITYSDK_OFFSET(0xA36AEC0)
#define EF84CFA872C8CEAD_BB97A3D296B6FE9F_OFFSET UNITYSDK_OFFSET(0xA36A8D0)
#define EF84CFA872C8CEAD_E278DC1F85A3872F_OFFSET UNITYSDK_OFFSET(0xA36AE90)
#define EF84CFA872C8CEAD_F3850F778D338378_OFFSET UNITYSDK_OFFSET(0xA36AEB0)
#define EF84CFA872C8CEAD_F397FC09B0EA064D_OFFSET UNITYSDK_OFFSET(0xA36A5A0)
#define EF84CFA872C8CEAD_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xA36AD60)
#define EF84CFA872C8CEAD_FD18F11FDC9FA9BF_OFFSET UNITYSDK_OFFSET(0xA36A9F0)
#define EF84CFA872C8CEAD_FF81850D718D5771_OFFSET UNITYSDK_OFFSET(0xA36A470)
#define EF84CFA872C8CEAD_FFABF1ED32FE237F_OFFSET UNITYSDK_OFFSET(0xA36A380)
#define EF84CFA872C8CEAD__CTOR_OFFSET UNITYSDK_OFFSET(0xA36AEA0)

inline static constexpr unsigned int EF84CFA872C8CEAD_TypeDefinitionIndex = 24651;

class EF84CFA872C8CEAD
{
public:
	// static const ::System::Single A8410868FCC11D05; // 0x0
	// static const ::System::Single F5E005306C88D698; // 0x0
	// static const ::System::Single FB2C1313C580E56D; // 0x0
	// static const ::System::Single A0BCF6EB88F8E701; // 0x0
	// static const ::System::Single F6D9B5FBAA0D29E5; // 0x0
	::System::Boolean BD46065BC68C5C40; // 0x38
	::System::Boolean B103FE99D0BA83AD; // 0x39
	::System::Boolean F800D315E62DDC03; // 0x3A
	::System::Boolean EB04ACAAE0E9F3BB; // 0x3B
	::System::Single B83C43A6EE30B20A; // 0x3C
	::UnityEngine::Vector3 EF825E089496957C; // 0x40
	::miHoYo::HYG::Entities::NewMoveCmdType F6204F1B3178EA46; // 0x4C
	::UnityEngine::Vector3 F27CDF82428BEE5A; // 0x50
	::System::Single E4D53A05E8B69E0E; // 0x5C
	::System::Single A84F1D402264440E; // 0x60
	::System::Single E46DF0BCEC76FC23; // 0x64
	::System::UInt64 F8707DB7D78B0E2A; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD__CTOR_OFFSET))(this);
	}

	::System::Void FFABF1ED32FE237F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD_FFABF1ED32FE237F_OFFSET))(this);
	}

	::System::Void FF81850D718D5771(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD_FF81850D718D5771_OFFSET))(this, E137857F053F828C);
	}

	::System::Void F397FC09B0EA064D(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD_F397FC09B0EA064D_OFFSET))(this, E137857F053F828C);
	}

	::System::Boolean B55B5A91406F3027(::miHoYo::HYG::Entities::MoveTaskResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult&))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD_B55B5A91406F3027_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void AD85F7893869A185(::System::Single BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD_AD85F7893869A185_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean BACAF98B25BBB748()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD_BACAF98B25BBB748_OFFSET))(this);
	}

	::System::Void FA48A07FA3B5EE50(::miHoYo::HYG::Entities::TrainMoveToPosMoveTaskRequest& F57FC2D4DBE7DE61)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::TrainMoveToPosMoveTaskRequest&))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD_FA48A07FA3B5EE50_OFFSET))(this, F57FC2D4DBE7DE61);
	}

	::miHoYo::HYG::Entities::MoveTaskRequestType E278DC1F85A3872F()
	{
		return ((::miHoYo::HYG::Entities::MoveTaskRequestType(*)(::PVOID))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD_E278DC1F85A3872F_OFFSET))(this);
	}

	::System::Void F3850F778D338378()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD_F3850F778D338378_OFFSET))(this);
	}

	::System::Void BB29B9E65BDA2F0A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD_BB29B9E65BDA2F0A_OFFSET))(this);
	}

	::System::Single BB97A3D296B6FE9F(::System::Single E137857F053F828C)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD_BB97A3D296B6FE9F_OFFSET))(this, E137857F053F828C);
	}

	::System::Void FD18F11FDC9FA9BF(::System::Single F117D6EABE60D695, ::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD_FD18F11FDC9FA9BF_OFFSET))(this, F117D6EABE60D695, E137857F053F828C);
	}

	::System::Void BA9DB1A789EB049C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF84CFA872C8CEAD_BA9DB1A789EB049C_OFFSET))(this);
	}
};
