#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKNELAOHIBF;

#define GDHGDINOLAH_JCPCDHFOBGM_BBICPNCBKKO_OFFSET UNITYSDK_OFFSET(0x13C9B610)
#define GDHGDINOLAH_JCPCDHFOBGM__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9B600)

inline static constexpr unsigned int GDHGDINOLAH_JCPCDHFOBGM_TypeDefinitionIndex = 40416;

class GDHGDINOLAH_JCPCDHFOBGM : public ::System::Object
{
public:
	::System::Int32 BAOFJNDGGCL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDHGDINOLAH_JCPCDHFOBGM__CTOR_OFFSET))(this);
	}

	::System::Void BBICPNCBKKO(::OKNELAOHIBF* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::OKNELAOHIBF*))((::PBYTE)hIl2Cpp + GDHGDINOLAH_JCPCDHFOBGM_BBICPNCBKKO_OFFSET))(this, HJONGEBNAHE);
	}
};
