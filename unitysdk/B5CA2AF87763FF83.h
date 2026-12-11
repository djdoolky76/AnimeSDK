#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EventPlayEntry.h"

#define B5CA2AF87763FF83_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD4F2210)
#define B5CA2AF87763FF83__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F2200)

inline static constexpr unsigned int B5CA2AF87763FF83_TypeDefinitionIndex = 18881;

class B5CA2AF87763FF83
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5CA2AF87763FF83__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Audio::Config::EventPlayEntry& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Audio::Config::EventPlayEntry&))((::PBYTE)hIl2Cpp + B5CA2AF87763FF83_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
