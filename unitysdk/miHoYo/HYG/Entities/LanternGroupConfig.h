#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/LanternScatterMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class LanternBand; }
namespace miHoYo::HYG::Entities { class LanternExclusionZone; }
namespace miHoYo::HYG::Entities { class LanternGroupAdvanced; }

#define MIHOYO_HYG_ENTITIES_LANTERNGROUPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBAFDB70)
#define MIHOYO_HYG_ENTITIES_LANTERNGROUPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBAFDEA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LanternGroupConfig_TypeDefinitionIndex = 9910;

	class LanternGroupConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LanternScatterMode scatterMode; // 0x10
		::System::Int32 fakeLanternCount; // 0x14
		::System::Single scatterMinDistance; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* lanternPrefabPath; // 0x20
		::System::String* bgVfxPrefabPath; // 0x28
		::UnityEngine::Vector3 scatterBoundsSize; // 0x30
		::System::Single scatterBoundsRotationY; // 0x3C
		::System::Single coastRange; // 0x40
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::Entities::LanternBand* realBand; // 0x48
		::miHoYo::HYG::Entities::LanternBand* fakeBand; // 0x50
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>* exclusionZones; // 0x58
		::System::Single interactDistanceMeters; // 0x60
		::System::Boolean driveEmissionByState; // 0x64
		::System::Byte _padding2[0x3];
		::System::String* lanternBodyNodeName; // 0x68
		::System::Single litEmission; // 0x70
		::System::Single dimEmission; // 0x74
		::System::Single emissionBreathRatio; // 0x78
		::System::Single emissionBreathSpeed; // 0x7C
		::System::Single emissionLerpSpeed; // 0x80
		::System::Single refreshIntervalSeconds; // 0x84
		::System::Single lanternLifetimeSeconds; // 0x88
		::System::Single prefetchLeadSeconds; // 0x8C
		::System::Single groupStaggerSeconds; // 0x90
		::System::Single litDurationJitter; // 0x94
		::System::Single createDurationSeconds; // 0x98
		::System::Single createRiseHeight; // 0x9C
		::System::Single disappearDurationSeconds; // 0xA0
		::System::Single disappearRiseHeight; // 0xA4
		::System::Single ditherFadeDurationSeconds; // 0xA8
		::System::Single flyPathSwayAmplitude; // 0xAC
		::System::Single flyPathSwayCycles; // 0xB0
		::System::Single flyPathEaseStrength; // 0xB4
		::miHoYo::HYG::Entities::LanternGroupAdvanced* advanced; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LANTERNGROUPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LANTERNGROUPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
