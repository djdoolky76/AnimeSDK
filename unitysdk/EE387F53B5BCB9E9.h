#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableDefinition.h"

#define EE387F53B5BCB9E9_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA6741B0)
#define EE387F53B5BCB9E9__CTOR_OFFSET UNITYSDK_OFFSET(0xA6741C0)

inline static constexpr unsigned int EE387F53B5BCB9E9_TypeDefinitionIndex = 25527;

class EE387F53B5BCB9E9
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE387F53B5BCB9E9__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Scripting::HScriptVariableDefinition& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Scripting::HScriptVariableDefinition&))((::PBYTE)hIl2Cpp + EE387F53B5BCB9E9_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
