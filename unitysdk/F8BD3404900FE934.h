#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BB3EA0171E2A52B5.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define F8BD3404900FE934_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC5AA490)
#define F8BD3404900FE934__CTOR_OFFSET UNITYSDK_OFFSET(0xC5AA4A0)

inline static constexpr unsigned int F8BD3404900FE934_TypeDefinitionIndex = 13308;

class F8BD3404900FE934
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8BD3404900FE934__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::BB3EA0171E2A52B5& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::BB3EA0171E2A52B5&))((::PBYTE)hIl2Cpp + F8BD3404900FE934_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
