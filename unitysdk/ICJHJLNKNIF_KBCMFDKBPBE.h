#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ECKKMHGKIKI.h"

class JNHKEENAHLC;

#define ICJHJLNKNIF_KBCMFDKBPBE_CDHIBGAEPID_OFFSET UNITYSDK_OFFSET(0x11B9E570)
#define ICJHJLNKNIF_KBCMFDKBPBE__CTOR_OFFSET UNITYSDK_OFFSET(0x11B9E560)

inline static constexpr unsigned int ICJHJLNKNIF_KBCMFDKBPBE_TypeDefinitionIndex = 67514;

class ICJHJLNKNIF_KBCMFDKBPBE : public ::System::Object
{
public:
	::System::Boolean FIPPMEDLICL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJHJLNKNIF_KBCMFDKBPBE__CTOR_OFFSET))(this);
	}

	::JNHKEENAHLC* CDHIBGAEPID(::ECKKMHGKIKI FCHGCOHPANN)
	{
		return ((::JNHKEENAHLC*(*)(::PVOID, ::ECKKMHGKIKI))((::PBYTE)hIl2Cpp + ICJHJLNKNIF_KBCMFDKBPBE_CDHIBGAEPID_OFFSET))(this, FCHGCOHPANN);
	}
};
