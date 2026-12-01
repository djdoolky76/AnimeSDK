#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ECKKMHGKIKI.h"

class JNHKEENAHLC;

#define LKLOEMIKCGA_FILBMKOMMKL_CDHIBGAEPID_OFFSET UNITYSDK_OFFSET(0x1690E630)
#define LKLOEMIKCGA_FILBMKOMMKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1690E620)

inline static constexpr unsigned int LKLOEMIKCGA_FILBMKOMMKL_TypeDefinitionIndex = 90785;

class LKLOEMIKCGA_FILBMKOMMKL : public ::System::Object
{
public:
	::System::Boolean FIPPMEDLICL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLOEMIKCGA_FILBMKOMMKL__CTOR_OFFSET))(this);
	}

	::JNHKEENAHLC* CDHIBGAEPID(::ECKKMHGKIKI FCHGCOHPANN)
	{
		return ((::JNHKEENAHLC*(*)(::PVOID, ::ECKKMHGKIKI))((::PBYTE)hIl2Cpp + LKLOEMIKCGA_FILBMKOMMKL_CDHIBGAEPID_OFFSET))(this, FCHGCOHPANN);
	}
};
