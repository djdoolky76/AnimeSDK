#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEKAOIKDEII;
class MLLKCHLHDID_DDBNLDPNNID;
class OJJEOOBNGHK;

#define MLLKCHLHDID_PKPACBMGGNM_EDMMMMIFING_OFFSET UNITYSDK_OFFSET(0x159D1C00)
#define MLLKCHLHDID_PKPACBMGGNM__CTOR_OFFSET UNITYSDK_OFFSET(0x159D1BF0)

inline static constexpr unsigned int MLLKCHLHDID_PKPACBMGGNM_TypeDefinitionIndex = 94973;

class MLLKCHLHDID_PKPACBMGGNM : public ::System::Object
{
public:
	::MLLKCHLHDID_DDBNLDPNNID* JOKIHLJDNPP; // 0x10
	::GEKAOIKDEII* CMIPLELOJOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLKCHLHDID_PKPACBMGGNM__CTOR_OFFSET))(this);
	}

	::System::Void EDMMMMIFING(::OJJEOOBNGHK* GFMNNANNPDJ)
	{
		return ((::System::Void(*)(::PVOID, ::OJJEOOBNGHK*))((::PBYTE)hIl2Cpp + MLLKCHLHDID_PKPACBMGGNM_EDMMMMIFING_OFFSET))(this, GFMNNANNPDJ);
	}
};
