#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FF0E4AE0AEEADB05.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define B9F5DF84CEC035D3_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA9E7A80)
#define B9F5DF84CEC035D3__CTOR_OFFSET UNITYSDK_OFFSET(0xA9E7B20)

inline static constexpr unsigned int B9F5DF84CEC035D3_TypeDefinitionIndex = 493;

class B9F5DF84CEC035D3
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9F5DF84CEC035D3__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::FF0E4AE0AEEADB05& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::FF0E4AE0AEEADB05&))((::PBYTE)hIl2Cpp + B9F5DF84CEC035D3_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
