#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAHLJEAGBNI.h"

namespace System { class String; }

#define MJIFBMJEHJN_BFCBEKFADPP_OFFSET UNITYSDK_OFFSET(0x14F5D820)
#define MJIFBMJEHJN_EPJMNDNAOBO_OFFSET UNITYSDK_OFFSET(0x14F5D6C0)
#define MJIFBMJEHJN_KHHDJKPGGBF_OFFSET UNITYSDK_OFFSET(0x14F5D830)
#define MJIFBMJEHJN_LBMDMIHEKEE_OFFSET UNITYSDK_OFFSET(0x14F5D700)
#define MJIFBMJEHJN_MGKALABMFDP_OFFSET UNITYSDK_OFFSET(0x14F5D810)
#define MJIFBMJEHJN_OHHEMFLGGKI_OFFSET UNITYSDK_OFFSET(0x14F5D760)
#define MJIFBMJEHJN__CTOR_OFFSET UNITYSDK_OFFSET(0x14F5D840)

inline static constexpr unsigned int MJIFBMJEHJN_TypeDefinitionIndex = 87810;

class MJIFBMJEHJN : public ::PAHLJEAGBNI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIFBMJEHJN__CTOR_OFFSET))(this);
	}

	::System::String* EPJMNDNAOBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIFBMJEHJN_EPJMNDNAOBO_OFFSET))(this);
	}

	::System::String* LBMDMIHEKEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIFBMJEHJN_LBMDMIHEKEE_OFFSET))(this);
	}

	::System::Int32 OHHEMFLGGKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIFBMJEHJN_OHHEMFLGGKI_OFFSET))(this);
	}

	::System::Boolean MGKALABMFDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIFBMJEHJN_MGKALABMFDP_OFFSET))(this);
	}

	::System::Boolean BFCBEKFADPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIFBMJEHJN_BFCBEKFADPP_OFFSET))(this);
	}

	::System::Boolean KHHDJKPGGBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIFBMJEHJN_KHHDJKPGGBF_OFFSET))(this);
	}
};
