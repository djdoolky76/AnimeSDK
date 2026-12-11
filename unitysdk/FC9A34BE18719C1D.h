#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Socket.h"

#define FC9A34BE18719C1D_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB2E5850)
#define FC9A34BE18719C1D__CTOR_OFFSET UNITYSDK_OFFSET(0xB2E5840)

inline static constexpr unsigned int FC9A34BE18719C1D_TypeDefinitionIndex = 7044;

class FC9A34BE18719C1D
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC9A34BE18719C1D__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::Socket& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::Socket&))((::PBYTE)hIl2Cpp + FC9A34BE18719C1D_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
