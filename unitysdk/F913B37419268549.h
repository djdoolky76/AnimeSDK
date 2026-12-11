#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptCustomNodeDefinition.h"

#define F913B37419268549_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAE28D70)
#define F913B37419268549__CTOR_OFFSET UNITYSDK_OFFSET(0xAE28D60)

inline static constexpr unsigned int F913B37419268549_TypeDefinitionIndex = 5356;

class F913B37419268549
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F913B37419268549__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition&))((::PBYTE)hIl2Cpp + F913B37419268549_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
