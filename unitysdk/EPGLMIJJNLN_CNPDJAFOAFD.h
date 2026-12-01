#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPGLMIJJNLN;
namespace System { class Action; }

#define EPGLMIJJNLN_CNPDJAFOAFD_AOGPKEOGKLG_OFFSET UNITYSDK_OFFSET(0x17D04BD0)
#define EPGLMIJJNLN_CNPDJAFOAFD_LLCBPEPFOND_OFFSET UNITYSDK_OFFSET(0x17D04C10)
#define EPGLMIJJNLN_CNPDJAFOAFD__CTOR_OFFSET UNITYSDK_OFFSET(0x17D04BC0)

inline static constexpr unsigned int EPGLMIJJNLN_CNPDJAFOAFD_TypeDefinitionIndex = 59910;

class EPGLMIJJNLN_CNPDJAFOAFD : public ::System::Object
{
public:
	::EPGLMIJJNLN* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGLMIJJNLN_CNPDJAFOAFD__CTOR_OFFSET))(this);
	}

	::System::Void AOGPKEOGKLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGLMIJJNLN_CNPDJAFOAFD_AOGPKEOGKLG_OFFSET))(this);
	}

	::System::Void LLCBPEPFOND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGLMIJJNLN_CNPDJAFOAFD_LLCBPEPFOND_OFFSET))(this);
	}
};
