#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MPDFKFGLILC;
namespace System { class Action; }

#define MPDFKFGLILC_NONJNIDNMBG_HBFMJKMHCPM_OFFSET UNITYSDK_OFFSET(0x144ED8B0)
#define MPDFKFGLILC_NONJNIDNMBG_NEMIAFJPHGC_OFFSET UNITYSDK_OFFSET(0x144EDB90)
#define MPDFKFGLILC_NONJNIDNMBG__CTOR_OFFSET UNITYSDK_OFFSET(0x144ED8A0)

inline static constexpr unsigned int MPDFKFGLILC_NONJNIDNMBG_TypeDefinitionIndex = 59263;

class MPDFKFGLILC_NONJNIDNMBG : public ::System::Object
{
public:
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x10
	::System::Action* DJLCKCIDLIF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_NONJNIDNMBG__CTOR_OFFSET))(this);
	}

	::System::Void HBFMJKMHCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_NONJNIDNMBG_HBFMJKMHCPM_OFFSET))(this);
	}

	::System::Void NEMIAFJPHGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_NONJNIDNMBG_NEMIAFJPHGC_OFFSET))(this);
	}
};
