#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityTransportPointData.h"

#define FA80F95B41135334_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCBD11F0)
#define FA80F95B41135334__CTOR_OFFSET UNITYSDK_OFFSET(0xCBD1220)

inline static constexpr unsigned int FA80F95B41135334_TypeDefinitionIndex = 15612;

class FA80F95B41135334
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA80F95B41135334__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::EntityTransportPointData& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::EntityTransportPointData&))((::PBYTE)hIl2Cpp + FA80F95B41135334_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
