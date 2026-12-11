#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define FB10596711CAD8F0_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCEB7E00)
#define FB10596711CAD8F0__CTOR_OFFSET UNITYSDK_OFFSET(0xCEB7DF0)

inline static constexpr unsigned int FB10596711CAD8F0_TypeDefinitionIndex = 16624;

class FB10596711CAD8F0
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB10596711CAD8F0__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::Cinemachine::CinemachineBlendDefinition& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::Cinemachine::CinemachineBlendDefinition&))((::PBYTE)hIl2Cpp + FB10596711CAD8F0_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
