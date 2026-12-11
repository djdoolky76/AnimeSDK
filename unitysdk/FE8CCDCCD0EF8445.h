#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

#define FE8CCDCCD0EF8445_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCE88CB0)
#define FE8CCDCCD0EF8445__CTOR_OFFSET UNITYSDK_OFFSET(0xCE88CA0)

inline static constexpr unsigned int FE8CCDCCD0EF8445_TypeDefinitionIndex = 16563;

class FE8CCDCCD0EF8445
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE8CCDCCD0EF8445__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::VFXHandle& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::VFXHandle&))((::PBYTE)hIl2Cpp + FE8CCDCCD0EF8445_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
