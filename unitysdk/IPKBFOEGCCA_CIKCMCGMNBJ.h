#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IPKBFOEGCCA;

#define IPKBFOEGCCA_CIKCMCGMNBJ_COMPARE_OFFSET UNITYSDK_OFFSET(0x1781DB80)
#define IPKBFOEGCCA_CIKCMCGMNBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1781DB70)

inline static constexpr unsigned int IPKBFOEGCCA_CIKCMCGMNBJ_TypeDefinitionIndex = 18038;

class IPKBFOEGCCA_CIKCMCGMNBJ : public ::System::Object
{
public:
	::IPKBFOEGCCA* AAGHGHNLNFA; // 0x10

	::System::Void _ctor(::IPKBFOEGCCA* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::IPKBFOEGCCA*))((::PBYTE)hIl2Cpp + IPKBFOEGCCA_CIKCMCGMNBJ__CTOR_OFFSET))(this, NBDKIGEDLNN);
	}

	::System::Int32 Compare(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IPKBFOEGCCA_CIKCMCGMNBJ_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
