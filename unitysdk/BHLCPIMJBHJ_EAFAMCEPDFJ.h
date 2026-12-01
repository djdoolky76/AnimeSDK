#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FHDNMOPEPKI;
namespace System { class Action; }

#define BHLCPIMJBHJ_EAFAMCEPDFJ_BAFGOKOHENM_OFFSET UNITYSDK_OFFSET(0x13ABF4B0)
#define BHLCPIMJBHJ_EAFAMCEPDFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABF4A0)

inline static constexpr unsigned int BHLCPIMJBHJ_EAFAMCEPDFJ_TypeDefinitionIndex = 68524;

class BHLCPIMJBHJ_EAFAMCEPDFJ : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLCPIMJBHJ_EAFAMCEPDFJ__CTOR_OFFSET))(this);
	}

	::System::Void BAFGOKOHENM(::FHDNMOPEPKI* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::FHDNMOPEPKI*))((::PBYTE)hIl2Cpp + BHLCPIMJBHJ_EAFAMCEPDFJ_BAFGOKOHENM_OFFSET))(this, FNBDDGINFIM);
	}
};
