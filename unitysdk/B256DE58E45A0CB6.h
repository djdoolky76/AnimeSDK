#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableTypeInfo.h"

#define B256DE58E45A0CB6_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA873C10)
#define B256DE58E45A0CB6__CTOR_OFFSET UNITYSDK_OFFSET(0xA873C00)

inline static constexpr unsigned int B256DE58E45A0CB6_TypeDefinitionIndex = 3330;

class B256DE58E45A0CB6
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B256DE58E45A0CB6__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Scripting::HScriptVariableTypeInfo&))((::PBYTE)hIl2Cpp + B256DE58E45A0CB6_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
