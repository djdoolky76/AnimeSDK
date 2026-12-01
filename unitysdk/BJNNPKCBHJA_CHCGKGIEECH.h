#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define BJNNPKCBHJA_CHCGKGIEECH_FHLMHCMJOGD_OFFSET UNITYSDK_OFFSET(0x18460AB0)
#define BJNNPKCBHJA_CHCGKGIEECH_NEDBHPNGKDH_OFFSET UNITYSDK_OFFSET(0x18460B10)
#define BJNNPKCBHJA_CHCGKGIEECH__CTOR_OFFSET UNITYSDK_OFFSET(0x18460AA0)

inline static constexpr unsigned int BJNNPKCBHJA_CHCGKGIEECH_TypeDefinitionIndex = 51719;

class BJNNPKCBHJA_CHCGKGIEECH : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_CHCGKGIEECH__CTOR_OFFSET))(this);
	}

	::System::Void FHLMHCMJOGD(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_CHCGKGIEECH_FHLMHCMJOGD_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void NEDBHPNGKDH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_CHCGKGIEECH_NEDBHPNGKDH_OFFSET))(this, CEJDBPLDPBK);
	}
};
