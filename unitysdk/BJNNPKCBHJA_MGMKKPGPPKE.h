#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BJNNPKCBHJA_MGMKKPGPPKE_AEIOKAEGLNL_OFFSET UNITYSDK_OFFSET(0x18460C20)
#define BJNNPKCBHJA_MGMKKPGPPKE_EIGIFDHCNMJ_OFFSET UNITYSDK_OFFSET(0x18460C10)
#define BJNNPKCBHJA_MGMKKPGPPKE__CTOR_OFFSET UNITYSDK_OFFSET(0x18460C00)

inline static constexpr unsigned int BJNNPKCBHJA_MGMKKPGPPKE_TypeDefinitionIndex = 51724;

class BJNNPKCBHJA_MGMKKPGPPKE : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_MGMKKPGPPKE__CTOR_OFFSET))(this);
	}

	::System::Void EIGIFDHCNMJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_MGMKKPGPPKE_EIGIFDHCNMJ_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void AEIOKAEGLNL(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_MGMKKPGPPKE_AEIOKAEGLNL_OFFSET))(this, CEJDBPLDPBK);
	}
};
