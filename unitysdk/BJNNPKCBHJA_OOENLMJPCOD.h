#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define BJNNPKCBHJA_OOENLMJPCOD_LKCLCNPBJJK_OFFSET UNITYSDK_OFFSET(0x1401BE80)
#define BJNNPKCBHJA_OOENLMJPCOD_OHHGANGCHNF_OFFSET UNITYSDK_OFFSET(0x1401BF70)
#define BJNNPKCBHJA_OOENLMJPCOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1401BE70)

inline static constexpr unsigned int BJNNPKCBHJA_OOENLMJPCOD_TypeDefinitionIndex = 51727;

class BJNNPKCBHJA_OOENLMJPCOD : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_OOENLMJPCOD__CTOR_OFFSET))(this);
	}

	::System::Void LKCLCNPBJJK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_OOENLMJPCOD_LKCLCNPBJJK_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void OHHGANGCHNF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_OOENLMJPCOD_OHHGANGCHNF_OFFSET))(this, CEJDBPLDPBK);
	}
};
