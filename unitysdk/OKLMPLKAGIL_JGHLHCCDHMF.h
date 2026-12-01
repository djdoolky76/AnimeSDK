#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OKLMPLKAGIL_JGHLHCCDHMF_HCOLLPIMGND_OFFSET UNITYSDK_OFFSET(0x1503E680)
#define OKLMPLKAGIL_JGHLHCCDHMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1503E670)

inline static constexpr unsigned int OKLMPLKAGIL_JGHLHCCDHMF_TypeDefinitionIndex = 52591;

class OKLMPLKAGIL_JGHLHCCDHMF : public ::System::Object
{
public:
	::System::Boolean DPGLLOCDGFE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLMPLKAGIL_JGHLHCCDHMF__CTOR_OFFSET))(this);
	}

	::System::Void HCOLLPIMGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLMPLKAGIL_JGHLHCCDHMF_HCOLLPIMGND_OFFSET))(this);
	}
};
