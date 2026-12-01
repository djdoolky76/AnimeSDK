#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOALMKCOJFE.h"
#include "unitysdk/APFGFCBAECC.h"

class MFMJJPPCBLI;

#define JBOOEKCMKOG_KDPHMKODPEP_OFFSET UNITYSDK_OFFSET(0x1E5CF7C0)
#define JBOOEKCMKOG_NJMNHAMBHHB_OFFSET UNITYSDK_OFFSET(0x1E5CF810)
#define JBOOEKCMKOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5CF7B0)

inline static constexpr unsigned int JBOOEKCMKOG_TypeDefinitionIndex = 98017;

class JBOOEKCMKOG : public ::IOALMKCOJFE
{
public:
	::System::Void _ctor(::APFGFCBAECC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::APFGFCBAECC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JBOOEKCMKOG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean KDPHMKODPEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBOOEKCMKOG_KDPHMKODPEP_OFFSET))(this);
	}

	::System::Boolean NJMNHAMBHHB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBOOEKCMKOG_NJMNHAMBHHB_OFFSET))(this);
	}
};
