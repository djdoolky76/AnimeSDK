#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOMJEOLPFMH;

#define AIAKCKFBCPJ_BLOGLPEBDLA_NIOGNCNNNEP_OFFSET UNITYSDK_OFFSET(0x136FD9A0)
#define AIAKCKFBCPJ_BLOGLPEBDLA__CTOR_OFFSET UNITYSDK_OFFSET(0x136FD990)

inline static constexpr unsigned int AIAKCKFBCPJ_BLOGLPEBDLA_TypeDefinitionIndex = 62590;

class AIAKCKFBCPJ_BLOGLPEBDLA : public ::System::Object
{
public:
	::System::Int32 LPCBMAIILJO; // 0x10
	::System::Int32 NGDLBMHKGBD; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAKCKFBCPJ_BLOGLPEBDLA__CTOR_OFFSET))(this);
	}

	::System::Boolean NIOGNCNNNEP(::JOMJEOLPFMH* JHKMMPCLMAP)
	{
		return ((::System::Boolean(*)(::PVOID, ::JOMJEOLPFMH*))((::PBYTE)hIl2Cpp + AIAKCKFBCPJ_BLOGLPEBDLA_NIOGNCNNNEP_OFFSET))(this, JHKMMPCLMAP);
	}
};
