#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define ODEGLGJNAGE_AFHLHLBLOJF_JJDFLKAMJCA_OFFSET UNITYSDK_OFFSET(0x20FF4650)
#define ODEGLGJNAGE_AFHLHLBLOJF_MEIAGNLKCDA_OFFSET UNITYSDK_OFFSET(0x20FF4660)
#define ODEGLGJNAGE_AFHLHLBLOJF__CTOR_OFFSET UNITYSDK_OFFSET(0x75E9A0)

inline static constexpr unsigned int ODEGLGJNAGE_AFHLHLBLOJF_TypeDefinitionIndex = 29726;

struct alignas(4) ODEGLGJNAGE_AFHLHLBLOJF
{
	::System::Boolean OPILNDGMJCP; // 0x10
	::System::Boolean MOHEIABHBOI; // 0x11
	::System::Boolean EMEACKLLEBH; // 0x12

	::System::Void _ctor(::System::Boolean HDEFCCKBBAO, ::System::Boolean KECAEECGBEK, ::System::Boolean DFNKKOECOHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + ODEGLGJNAGE_AFHLHLBLOJF__CTOR_OFFSET))(this, HDEFCCKBBAO, KECAEECGBEK, DFNKKOECOHL);
	}

	/*
	static ::ODEGLGJNAGE_AFHLHLBLOJF JJDFLKAMJCA()
	{
		return ((::ODEGLGJNAGE_AFHLHLBLOJF(*)())((::PBYTE)hIl2Cpp + ODEGLGJNAGE_AFHLHLBLOJF_JJDFLKAMJCA_OFFSET))();
	}
	*/

	/*
	static ::ODEGLGJNAGE_AFHLHLBLOJF MEIAGNLKCDA()
	{
		return ((::ODEGLGJNAGE_AFHLHLBLOJF(*)())((::PBYTE)hIl2Cpp + ODEGLGJNAGE_AFHLHLBLOJF_MEIAGNLKCDA_OFFSET))();
	}
	*/
};
