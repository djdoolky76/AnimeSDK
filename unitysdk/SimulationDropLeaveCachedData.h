#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace System::IO { class BinaryReader; }
namespace System::IO { class BinaryWriter; }

#define SIMULATIONDROPLEAVECACHEDDATA_READ_OFFSET UNITYSDK_OFFSET(0xB9B1EB0)
#define SIMULATIONDROPLEAVECACHEDDATA_SETEXPIREDTIME_OFFSET UNITYSDK_OFFSET(0xB9B2130)
#define SIMULATIONDROPLEAVECACHEDDATA_WRITE_OFFSET UNITYSDK_OFFSET(0xB9B21F0)
#define SIMULATIONDROPLEAVECACHEDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB9B2470)

inline static constexpr unsigned int SimulationDropLeaveCachedData_TypeDefinitionIndex = 1042;

class SimulationDropLeaveCachedData : public ::System::Object
{
public:
	::UnityEngine::Matrix4x4 matrix; // 0x10
	::System::UInt64 expiredTick; // 0x50
	::System::Int32 type; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVECACHEDDATA__CTOR_OFFSET))(this);
	}

	::System::Void Read(::System::IO::BinaryReader* F04BD6009D521A04)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::BinaryReader*))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVECACHEDDATA_READ_OFFSET))(this, F04BD6009D521A04);
	}

	::System::Void SetExpiredTime(::System::UInt64 A3C50090E3D2FDF8)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVECACHEDDATA_SETEXPIREDTIME_OFFSET))(this, A3C50090E3D2FDF8);
	}

	::System::Void Write(::System::IO::BinaryWriter* B37872F2A7E86B32)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::BinaryWriter*))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVECACHEDDATA_WRITE_OFFSET))(this, B37872F2A7E86B32);
	}
};
