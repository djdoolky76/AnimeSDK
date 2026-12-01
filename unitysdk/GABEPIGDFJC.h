#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFAOEKJPDNK.h"
#include "unitysdk/KJGBAHOOGBM.h"

class MABEDHIILAM;
class MFMJJPPCBLI;

#define GABEPIGDFJC_AKLMOPIBJNM_OFFSET UNITYSDK_OFFSET(0x15372360)
#define GABEPIGDFJC__CTOR_OFFSET UNITYSDK_OFFSET(0x15372350)

inline static constexpr unsigned int GABEPIGDFJC_TypeDefinitionIndex = 14077;

class GABEPIGDFJC : public ::IFAOEKJPDNK
{
public:
	::MABEDHIILAM* BBMHKAKHIFE; // 0x90
	::System::Boolean HNDPJHKFKHF; // 0x98

	::System::Void _ctor(::KJGBAHOOGBM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KJGBAHOOGBM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GABEPIGDFJC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean AKLMOPIBJNM(::MABEDHIILAM*& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MABEDHIILAM*&))((::PBYTE)hIl2Cpp + GABEPIGDFJC_AKLMOPIBJNM_OFFSET))(this, FEJGHKDKIIL);
	}
};
