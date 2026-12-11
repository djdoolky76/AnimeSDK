#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define A4C741B965B5E2C8_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x98AE0C0)
#define A4C741B965B5E2C8__CTOR_OFFSET UNITYSDK_OFFSET(0x98AE100)

inline static constexpr unsigned int A4C741B965B5E2C8_TypeDefinitionIndex = 22017;

class A4C741B965B5E2C8
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4C741B965B5E2C8__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::Entity& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + A4C741B965B5E2C8_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
