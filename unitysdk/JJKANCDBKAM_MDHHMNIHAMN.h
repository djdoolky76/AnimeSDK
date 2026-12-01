#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AOMANJANOBH;
class PBIJHOKKMBO;

#define JJKANCDBKAM_MDHHMNIHAMN_EMKJNJFMCPA_OFFSET UNITYSDK_OFFSET(0x17881360)
#define JJKANCDBKAM_MDHHMNIHAMN__CTOR_OFFSET UNITYSDK_OFFSET(0x17881350)

inline static constexpr unsigned int JJKANCDBKAM_MDHHMNIHAMN_TypeDefinitionIndex = 77760;

class JJKANCDBKAM_MDHHMNIHAMN : public ::System::Object
{
public:
	::AOMANJANOBH* FMFNCMCILOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_MDHHMNIHAMN__CTOR_OFFSET))(this);
	}

	::System::Boolean EMKJNJFMCPA(::PBIJHOKKMBO* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::PBIJHOKKMBO*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_MDHHMNIHAMN_EMKJNJFMCPA_OFFSET))(this, PHHDCIKMJBO);
	}
};
