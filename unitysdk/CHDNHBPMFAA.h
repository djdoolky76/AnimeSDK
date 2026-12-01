#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMLBOENMNLP.h"
#include "unitysdk/EGMIJNNKHEB.h"

class IKFCPPKINNC;
class MFMJJPPCBLI;
namespace System { class String; }

#define CHDNHBPMFAA_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x1D6AAE20)
#define CHDNHBPMFAA_DJEADPBDGBI_OFFSET UNITYSDK_OFFSET(0x1D6AAE00)
#define CHDNHBPMFAA_DMLKKMKICPP_OFFSET UNITYSDK_OFFSET(0x1D6AAEC0)
#define CHDNHBPMFAA_HBEHMCMOIEF_OFFSET UNITYSDK_OFFSET(0x1D6AAE10)
#define CHDNHBPMFAA_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x1D6AADF0)
#define CHDNHBPMFAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6AADE0)

inline static constexpr unsigned int CHDNHBPMFAA_TypeDefinitionIndex = 45805;

class CHDNHBPMFAA : public ::HMLBOENMNLP
{
public:
	::IKFCPPKINNC* POFEGGMLAKB; // 0x40

	::System::Void _ctor(::EGMIJNNKHEB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EGMIJNNKHEB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CHDNHBPMFAA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHDNHBPMFAA_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Boolean DJEADPBDGBI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHDNHBPMFAA_DJEADPBDGBI_OFFSET))(this);
	}

	::System::Int32 HBEHMCMOIEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHDNHBPMFAA_HBEHMCMOIEF_OFFSET))(this);
	}

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHDNHBPMFAA_AJLFBFGIKEH_OFFSET))(this);
	}

	::System::Boolean DMLKKMKICPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHDNHBPMFAA_DMLKKMKICPP_OFFSET))(this);
	}
};
