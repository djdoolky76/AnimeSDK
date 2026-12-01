#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MAFJJKBBGPP_HPDNHFMIBHG;
namespace System { class Action; }

#define MAFJJKBBGPP_CBOPADDMLHF_HIKMHJAHGBC_OFFSET UNITYSDK_OFFSET(0x1D5AA790)
#define MAFJJKBBGPP_CBOPADDMLHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5AA780)

inline static constexpr unsigned int MAFJJKBBGPP_CBOPADDMLHF_TypeDefinitionIndex = 85937;

class MAFJJKBBGPP_CBOPADDMLHF : public ::System::Object
{
public:
	::MAFJJKBBGPP_HPDNHFMIBHG* JOKIHLJDNPP; // 0x10
	::System::Action* EEGJLNBJNBI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFJJKBBGPP_CBOPADDMLHF__CTOR_OFFSET))(this);
	}

	::System::Void HIKMHJAHGBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFJJKBBGPP_CBOPADDMLHF_HIKMHJAHGBC_OFFSET))(this);
	}
};
