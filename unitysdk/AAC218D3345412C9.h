#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

namespace miHoYo::HYG { class PlaneManager; }

#define AAC218D3345412C9_B1BD15BFD4292832_OFFSET UNITYSDK_OFFSET(0xC8FF2A0)
#define AAC218D3345412C9_B526C09AA9923BC5_OFFSET UNITYSDK_OFFSET(0xC8FF450)
#define AAC218D3345412C9_E1B6C2A996B90E3E_OFFSET UNITYSDK_OFFSET(0xC8FF290)
#define AAC218D3345412C9_E30C120AD7243DE3_OFFSET UNITYSDK_OFFSET(0xC8FF260)
#define AAC218D3345412C9_EDA7029332D22026_OFFSET UNITYSDK_OFFSET(0xC8FF440)
#define AAC218D3345412C9_F5295529B2132DA4_OFFSET UNITYSDK_OFFSET(0xC8FF2F0)
#define AAC218D3345412C9_F65E993050B45E81_OFFSET UNITYSDK_OFFSET(0xC8FF220)
#define AAC218D3345412C9_FE2090CDED532F61_OFFSET UNITYSDK_OFFSET(0xC8FF2B0)

inline static constexpr unsigned int AAC218D3345412C9_TypeDefinitionIndex = 14833;

struct alignas(8) AAC218D3345412C9
{
	::UnityEngine::Vector3 BEA97AD4D23AA420; // 0x10
	::UnityEngine::Vector3 F5D069881FD16819; // 0x1C
	::UnityEngine::Vector3 BBA1F37382599148; // 0x28
	::System::UInt32 B9D6E12E670C15C6; // 0x34
	::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1; // 0x38
	::System::Byte _padding0[0x4];
	::System::UInt64 F1055CD67CF63EC3; // 0x40
	::miHoYo::HYG::PlaneManager* F1753BB969DE81D2; // 0x48

	::System::Single F65E993050B45E81()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC218D3345412C9_F65E993050B45E81_OFFSET))(this);
	}

	::miHoYo::HYG::PlaneIdentifier E30C120AD7243DE3()
	{
		return ((::miHoYo::HYG::PlaneIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC218D3345412C9_E30C120AD7243DE3_OFFSET))(this);
	}

	::System::Void E1B6C2A996B90E3E(::miHoYo::HYG::PlaneManager* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlaneManager*))((::PBYTE)hIl2Cpp + AAC218D3345412C9_E1B6C2A996B90E3E_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::PlaneManager* B1BD15BFD4292832()
	{
		return ((::miHoYo::HYG::PlaneManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC218D3345412C9_B1BD15BFD4292832_OFFSET))(this);
	}

	::System::Single FE2090CDED532F61()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC218D3345412C9_FE2090CDED532F61_OFFSET))(this);
	}

	::UnityEngine::Vector3 F5295529B2132DA4()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC218D3345412C9_F5295529B2132DA4_OFFSET))(this);
	}

	::System::Boolean EDA7029332D22026()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC218D3345412C9_EDA7029332D22026_OFFSET))(this);
	}

	::UnityEngine::Vector2Int B526C09AA9923BC5()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC218D3345412C9_B526C09AA9923BC5_OFFSET))(this);
	}
};
