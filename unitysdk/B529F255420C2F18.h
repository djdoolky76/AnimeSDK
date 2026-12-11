#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptCustomNodeParameterDefinition.h"

#define B529F255420C2F18_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8B876A0)
#define B529F255420C2F18__CTOR_OFFSET UNITYSDK_OFFSET(0x8B876B0)

inline static constexpr unsigned int B529F255420C2F18_TypeDefinitionIndex = 20649;

class B529F255420C2F18
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B529F255420C2F18__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition&))((::PBYTE)hIl2Cpp + B529F255420C2F18_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
