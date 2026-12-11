#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineFreeLook_Orbit.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define B3D761CDB1AA7215_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA208C90)
#define B3D761CDB1AA7215__CTOR_OFFSET UNITYSDK_OFFSET(0xA208CC0)

inline static constexpr unsigned int B3D761CDB1AA7215_TypeDefinitionIndex = 24190;

class B3D761CDB1AA7215
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3D761CDB1AA7215__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::Cinemachine::CinemachineFreeLook_Orbit& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::Cinemachine::CinemachineFreeLook_Orbit&))((::PBYTE)hIl2Cpp + B3D761CDB1AA7215_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
