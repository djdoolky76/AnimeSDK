#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskStartFailureReason.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskResult.h"
#include "unitysdk/miHoYo/HYG/Entities/TurnInPlaceMoveTaskRequestV2.h"

class EA53F3D3380F4610;
namespace System { template <typename T> class Action_1; }

#define A6818A1C8E174407_ABBB6E4C9BEA1750_OFFSET UNITYSDK_OFFSET(0xD07CE70)
#define A6818A1C8E174407_AD85F7893869A185_OFFSET UNITYSDK_OFFSET(0xD07CF50)
#define A6818A1C8E174407_B55B5A91406F3027_OFFSET UNITYSDK_OFFSET(0xD07E6D0)
#define A6818A1C8E174407_BA022BAE0DFE852C_OFFSET UNITYSDK_OFFSET(0xD07DB60)
#define A6818A1C8E174407_BA9DB1A789EB049C_OFFSET UNITYSDK_OFFSET(0xD07D070)
#define A6818A1C8E174407_BB29B9E65BDA2F0A_OFFSET UNITYSDK_OFFSET(0xD07DD40)
#define A6818A1C8E174407_BBE57A0E7F82328E_OFFSET UNITYSDK_OFFSET(0xD07CF60)
#define A6818A1C8E174407_BD39E27CF9955063_OFFSET UNITYSDK_OFFSET(0xD07D080)
#define A6818A1C8E174407_E0A7F500266FFF99_OFFSET UNITYSDK_OFFSET(0xD07D1E0)
#define A6818A1C8E174407_E1747822440D20CD_OFFSET UNITYSDK_OFFSET(0xD07DC70)
#define A6818A1C8E174407_E278DC1F85A3872F_OFFSET UNITYSDK_OFFSET(0xD07CF40)
#define A6818A1C8E174407_E4E9673DA6480464_OFFSET UNITYSDK_OFFSET(0xD07CD30)
#define A6818A1C8E174407_EEA1F021B44C5B65_OFFSET UNITYSDK_OFFSET(0xD07DE20)
#define A6818A1C8E174407_F3850F778D338378_OFFSET UNITYSDK_OFFSET(0xD07DA20)
#define A6818A1C8E174407_F397FC09B0EA064D_OFFSET UNITYSDK_OFFSET(0xD07CF80)
#define A6818A1C8E174407_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xD07D2F0)
#define A6818A1C8E174407_FD8373B309575F7E_OFFSET UNITYSDK_OFFSET(0xD07CD40)
#define A6818A1C8E174407_FFABF1ED32FE237F_OFFSET UNITYSDK_OFFSET(0xD07DA30)
#define A6818A1C8E174407__CTOR_OFFSET UNITYSDK_OFFSET(0xD07CF70)

inline static constexpr unsigned int A6818A1C8E174407_TypeDefinitionIndex = 17107;

class A6818A1C8E174407
{
public:
	// static const ::System::Single EBD0D8125A6A94EA; // 0x0
	// static const ::System::Single E3D46758D202E68E; // 0x0
	// static const ::System::Single AEBD3545B7AE0435; // 0x0
	// static const ::System::Single B9944F8A53697E21; // 0x0
	::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* B7459DCAF365F737; // 0x38
	::EA53F3D3380F4610* A84BBED0A72551EB; // 0x40
	::System::Single E9DD9A28ECDB2BA8; // 0x48
	::System::Boolean AD5CADF69D377976; // 0x4C
	::System::Boolean A34CB7D0F1B756EB; // 0x4D
	::System::Byte _padding0[0x2];
	::System::Single F85D5D0AF20BAE3C; // 0x50
	::UnityEngine::Vector3 F5A81A499A7573FA; // 0x54
	::System::UInt64 B5D54C864F68BC0A; // 0x60
	::System::Single AE000D96354617FE; // 0x68
	::System::Single F4A32D3FD3A2F31B; // 0x6C
	::System::Single FB6A6927A642F0A8; // 0x70
	::System::Single EAEB0AB6CAB19550; // 0x74
	::System::Single F46FF0F38211EA67; // 0x78
	::UnityEngine::Quaternion E89260E5BF9D3CAA; // 0x7C
	::miHoYo::HYG::GameplayTags::GameplayTag E4C73A373D044B6E; // 0x8C
	::System::Single A4D3914E72825557; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6818A1C8E174407__CTOR_OFFSET))(this);
	}

	::System::Void E4E9673DA6480464(::miHoYo::HYG::Entities::MoveTaskResult BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult))((::PBYTE)hIl2Cpp + A6818A1C8E174407_E4E9673DA6480464_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FD8373B309575F7E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6818A1C8E174407_FD8373B309575F7E_OFFSET))(this);
	}

	::System::Boolean ABBB6E4C9BEA1750()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A6818A1C8E174407_ABBB6E4C9BEA1750_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::MoveTaskRequestType E278DC1F85A3872F()
	{
		return ((::miHoYo::HYG::Entities::MoveTaskRequestType(*)(::PVOID))((::PBYTE)hIl2Cpp + A6818A1C8E174407_E278DC1F85A3872F_OFFSET))(this);
	}

	::System::Void AD85F7893869A185(::System::Single BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A6818A1C8E174407_AD85F7893869A185_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BBE57A0E7F82328E(::System::Single BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A6818A1C8E174407_BBE57A0E7F82328E_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F397FC09B0EA064D(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A6818A1C8E174407_F397FC09B0EA064D_OFFSET))(this, E137857F053F828C);
	}

	::System::Void BA9DB1A789EB049C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6818A1C8E174407_BA9DB1A789EB049C_OFFSET))(this);
	}

	::System::Void BD39E27CF9955063()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6818A1C8E174407_BD39E27CF9955063_OFFSET))(this);
	}

	::System::Void E0A7F500266FFF99(::miHoYo::HYG::ATL::ATLEndInfo E6EC1233DFD95ADC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + A6818A1C8E174407_E0A7F500266FFF99_OFFSET))(this, E6EC1233DFD95ADC);
	}

	::System::Void FA48A07FA3B5EE50(::miHoYo::HYG::Entities::TurnInPlaceMoveTaskRequestV2& F57FC2D4DBE7DE61)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::TurnInPlaceMoveTaskRequestV2&))((::PBYTE)hIl2Cpp + A6818A1C8E174407_FA48A07FA3B5EE50_OFFSET))(this, F57FC2D4DBE7DE61);
	}

	::System::Void F3850F778D338378()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6818A1C8E174407_F3850F778D338378_OFFSET))(this);
	}

	::System::Void FFABF1ED32FE237F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6818A1C8E174407_FFABF1ED32FE237F_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::MoveTaskStartFailureReason BA022BAE0DFE852C(::miHoYo::HYG::Entities::TurnInPlaceMoveTaskRequestV2& F57FC2D4DBE7DE61)
	{
		return ((::miHoYo::HYG::Entities::MoveTaskStartFailureReason(*)(::PVOID, ::miHoYo::HYG::Entities::TurnInPlaceMoveTaskRequestV2&))((::PBYTE)hIl2Cpp + A6818A1C8E174407_BA022BAE0DFE852C_OFFSET))(this, F57FC2D4DBE7DE61);
	}

	::System::Void E1747822440D20CD(::miHoYo::HYG::Entities::MoveTaskResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult))((::PBYTE)hIl2Cpp + A6818A1C8E174407_E1747822440D20CD_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void BB29B9E65BDA2F0A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6818A1C8E174407_BB29B9E65BDA2F0A_OFFSET))(this);
	}

	::System::Void EEA1F021B44C5B65(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A6818A1C8E174407_EEA1F021B44C5B65_OFFSET))(this, E137857F053F828C);
	}

	::System::Boolean B55B5A91406F3027(::miHoYo::HYG::Entities::MoveTaskResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult&))((::PBYTE)hIl2Cpp + A6818A1C8E174407_B55B5A91406F3027_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
