#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJODHMNCBEO.h"
#include "unitysdk/JFPJNJCAGCF.h"

class LFBBNOCHCON;
class MFMJJPPCBLI;

#define OLNCHEEFENF_MHGABDEMCNE_OFFSET UNITYSDK_OFFSET(0x1E7BE020)
#define OLNCHEEFENF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BDFF0)

inline static constexpr unsigned int OLNCHEEFENF_TypeDefinitionIndex = 16335;

class OLNCHEEFENF : public ::BJODHMNCBEO
{
public:
	::LFBBNOCHCON* _HAPBOGNIIBN_k__BackingField; // 0xC0

	::System::Void _ctor(::JFPJNJCAGCF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JFPJNJCAGCF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OLNCHEEFENF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void MHGABDEMCNE(::LFBBNOCHCON* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LFBBNOCHCON*))((::PBYTE)hIl2Cpp + OLNCHEEFENF_MHGABDEMCNE_OFFSET))(this, HNKPIJBBEMN);
	}
};
