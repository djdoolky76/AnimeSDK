#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Audio/WSwitchPicker.h"

#define E05150D34D545067_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD11EBF0)
#define E05150D34D545067__CTOR_OFFSET UNITYSDK_OFFSET(0xD11EC00)

inline static constexpr unsigned int E05150D34D545067_TypeDefinitionIndex = 17349;

class E05150D34D545067
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E05150D34D545067__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Audio::WSwitchPicker& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Audio::WSwitchPicker&))((::PBYTE)hIl2Cpp + E05150D34D545067_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
