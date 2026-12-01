#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ONONJCFPCMH_JAOPFONAOHL.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ONONJCFPCMH_MMPIKEMIHHN_APFEEPGMIPA_OFFSET UNITYSDK_OFFSET(0x19586340)
#define ONONJCFPCMH_MMPIKEMIHHN_EAKIEAMFIBG_OFFSET UNITYSDK_OFFSET(0x19586370)
#define ONONJCFPCMH_MMPIKEMIHHN__CTOR_OFFSET UNITYSDK_OFFSET(0x19586330)

inline static constexpr unsigned int ONONJCFPCMH_MMPIKEMIHHN_TypeDefinitionIndex = 83100;

class ONONJCFPCMH_MMPIKEMIHHN : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* PGPDMDDLPIG; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Int32>* MOAJEAALOAB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_MMPIKEMIHHN__CTOR_OFFSET))(this);
	}

	::System::Boolean APFEEPGMIPA(::ONONJCFPCMH_JAOPFONAOHL EGKHFKLGCKH)
	{
		return ((::System::Boolean(*)(::PVOID, ::ONONJCFPCMH_JAOPFONAOHL))((::PBYTE)hIl2Cpp + ONONJCFPCMH_MMPIKEMIHHN_APFEEPGMIPA_OFFSET))(this, EGKHFKLGCKH);
	}

	::System::Boolean EAKIEAMFIBG(::ONONJCFPCMH_JAOPFONAOHL EGKHFKLGCKH)
	{
		return ((::System::Boolean(*)(::PVOID, ::ONONJCFPCMH_JAOPFONAOHL))((::PBYTE)hIl2Cpp + ONONJCFPCMH_MMPIKEMIHHN_EAKIEAMFIBG_OFFSET))(this, EGKHFKLGCKH);
	}
};
