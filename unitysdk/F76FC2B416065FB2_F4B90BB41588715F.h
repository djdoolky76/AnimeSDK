#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F76FC2B416065FB2_PlacementStrategy.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class NpcDecorateIndoorItem; }

#define F76FC2B416065FB2_F4B90BB41588715F__CTOR_OFFSET UNITYSDK_OFFSET(0xAB1FD90)

inline static constexpr unsigned int F76FC2B416065FB2_F4B90BB41588715F_TypeDefinitionIndex = 4140;

struct alignas(8) F76FC2B416065FB2_F4B90BB41588715F
{
	::Proto::NpcDecorateIndoorItem* F86471E6FD9023AB; // 0x10
	::System::UInt32 FF7E9A26E0DEA267; // 0x18
	::System::UInt32 ADCD0028BF0D45A7; // 0x1C
	::F76FC2B416065FB2_PlacementStrategy F2EA80314AFF4819; // 0x20
	::System::Int32 FB4C420349AA3E5C; // 0x24
	::System::Boolean A962A7E1EF33CD02; // 0x28

	::System::Void _ctor(::Proto::NpcDecorateIndoorItem* BFADF3D8BE4A3DE6, ::System::UInt32 B61BB5877815BB8F, ::System::UInt32 B1C84F569319781E, ::F76FC2B416065FB2_PlacementStrategy B57679FD36638941, ::System::Int32 E796F4C5B95DB439, ::System::Boolean EA25BCB233B21F61)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorItem*, ::System::UInt32, ::System::UInt32, ::F76FC2B416065FB2_PlacementStrategy, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + F76FC2B416065FB2_F4B90BB41588715F__CTOR_OFFSET))(this, BFADF3D8BE4A3DE6, B61BB5877815BB8F, B1C84F569319781E, B57679FD36638941, E796F4C5B95DB439, EA25BCB233B21F61);
	}
};
