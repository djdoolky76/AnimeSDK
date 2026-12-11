#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Scripting/CustomTaskOutExecDefinition.h"

#define B404D26A39C52D7C_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x869B330)
#define B404D26A39C52D7C__CTOR_OFFSET UNITYSDK_OFFSET(0x869B320)

inline static constexpr unsigned int B404D26A39C52D7C_TypeDefinitionIndex = 1875;

class B404D26A39C52D7C
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B404D26A39C52D7C__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Scripting::CustomTaskOutExecDefinition& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Scripting::CustomTaskOutExecDefinition&))((::PBYTE)hIl2Cpp + B404D26A39C52D7C_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
