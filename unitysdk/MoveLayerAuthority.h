#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOVELAYERAUTHORITY_DESCRIBESWEEPGAP_OFFSET UNITYSDK_OFFSET(0xBF2E2B0)
#define MOVELAYERAUTHORITY_DESCRIBE_OFFSET UNITYSDK_OFFSET(0xBF2E180)
#define MOVELAYERAUTHORITY_ISBARRIER_OFFSET UNITYSDK_OFFSET(0xBF2E040)
#define MOVELAYERAUTHORITY_ISEXTRUDEBLOCKER_OFFSET UNITYSDK_OFFSET(0xBF2E350)
#define MOVELAYERAUTHORITY_ISTERRAININSWEEPMASK_OFFSET UNITYSDK_OFFSET(0xBF2E0E0)
#define MOVELAYERAUTHORITY_ISTERRAIN_OFFSET UNITYSDK_OFFSET(0xBF2DFA0)

inline static constexpr unsigned int MoveLayerAuthority_TypeDefinitionIndex = 11156;

class MoveLayerAuthority : public ::System::Object
{
public:
	// static const ::System::Int32 Terrain = 0x18004100; // 0x0
	// static const ::System::Int32 Furniture = 0x2000801; // 0x0
	// static const ::System::Int32 Character = 0x200; // 0x0
	// static const ::System::Int32 All = 0x1A004B01; // 0x0
	// static const ::System::Int32 ExtrudeBlocker = 0x1A004901; // 0x0
	// static const ::System::Int32 Barrier = 0x1A004801; // 0x0

	static ::System::Boolean IsTerrain(::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOVELAYERAUTHORITY_ISTERRAIN_OFFSET))(B85D74BA09C7BCB4);
	}

	static ::System::Boolean IsBarrier(::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOVELAYERAUTHORITY_ISBARRIER_OFFSET))(B85D74BA09C7BCB4);
	}

	static ::System::Boolean IsTerrainInSweepMask(::System::Int32 F9A3236128FC5A18)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOVELAYERAUTHORITY_ISTERRAININSWEEPMASK_OFFSET))(F9A3236128FC5A18);
	}

	static ::System::String* Describe(::System::Int32 FA69CB9DC0515936)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOVELAYERAUTHORITY_DESCRIBE_OFFSET))(FA69CB9DC0515936);
	}

	static ::System::String* DescribeSweepGap(::System::Int32 F9A3236128FC5A18)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOVELAYERAUTHORITY_DESCRIBESWEEPGAP_OFFSET))(F9A3236128FC5A18);
	}

	static ::System::Boolean IsExtrudeBlocker(::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOVELAYERAUTHORITY_ISEXTRUDEBLOCKER_OFFSET))(B85D74BA09C7BCB4);
	}
};
