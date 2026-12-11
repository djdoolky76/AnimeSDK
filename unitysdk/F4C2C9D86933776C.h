#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

namespace miHoYo::HYG { class PlaneManager; }

#define F4C2C9D86933776C_B1BD15BFD4292832_OFFSET UNITYSDK_OFFSET(0x897B520)
#define F4C2C9D86933776C_B3518BCF54FC85E2_OFFSET UNITYSDK_OFFSET(0x897A620)
#define F4C2C9D86933776C_E1B6C2A996B90E3E_OFFSET UNITYSDK_OFFSET(0x897B510)
#define F4C2C9D86933776C_E30C120AD7243DE3_OFFSET UNITYSDK_OFFSET(0x897B4E0)
#define F4C2C9D86933776C_EDA7029332D22026_OFFSET UNITYSDK_OFFSET(0x897A610)
#define F4C2C9D86933776C_F65E993050B45E81_OFFSET UNITYSDK_OFFSET(0x897B570)
#define F4C2C9D86933776C_FE2090CDED532F61_OFFSET UNITYSDK_OFFSET(0x897B530)

inline static constexpr unsigned int F4C2C9D86933776C_TypeDefinitionIndex = 19935;

struct alignas(8) F4C2C9D86933776C
{
	::UnityEngine::Vector3 A03AF28197B18287; // 0x10
	::System::Single AD4685B9D31C01D3; // 0x1C
	::UnityEngine::Vector3 BDC95348BB5F3D33; // 0x20
	::System::UInt32 B9D6E12E670C15C6; // 0x2C
	::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1; // 0x30
	::System::Byte _padding0[0x4];
	::System::UInt64 F1055CD67CF63EC3; // 0x38
	::UnityEngine::Vector3 B94C03864F099ADC; // 0x40
	::UnityEngine::Vector2Int BCAB6CA0A449C1D1; // 0x4C
	::System::Byte _padding1[0x4];
	::miHoYo::HYG::PlaneManager* F1753BB969DE81D2; // 0x58

	::System::Boolean EDA7029332D22026()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F4C2C9D86933776C_EDA7029332D22026_OFFSET))(this);
	}

	::UnityEngine::Vector2Int B3518BCF54FC85E2()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + F4C2C9D86933776C_B3518BCF54FC85E2_OFFSET))(this);
	}

	::miHoYo::HYG::PlaneIdentifier E30C120AD7243DE3()
	{
		return ((::miHoYo::HYG::PlaneIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + F4C2C9D86933776C_E30C120AD7243DE3_OFFSET))(this);
	}

	::System::Void E1B6C2A996B90E3E(::miHoYo::HYG::PlaneManager* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlaneManager*))((::PBYTE)hIl2Cpp + F4C2C9D86933776C_E1B6C2A996B90E3E_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::PlaneManager* B1BD15BFD4292832()
	{
		return ((::miHoYo::HYG::PlaneManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + F4C2C9D86933776C_B1BD15BFD4292832_OFFSET))(this);
	}

	::System::Single FE2090CDED532F61()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + F4C2C9D86933776C_FE2090CDED532F61_OFFSET))(this);
	}

	::System::Single F65E993050B45E81()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + F4C2C9D86933776C_F65E993050B45E81_OFFSET))(this);
	}
};
