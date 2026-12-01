#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DFJLADFALBO;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define DFJLADFALBO_LBKMCAJPGFH_AIKCAHFIJAP_OFFSET UNITYSDK_OFFSET(0x16FA2D90)
#define DFJLADFALBO_LBKMCAJPGFH_HFLLGHJFCHO_OFFSET UNITYSDK_OFFSET(0x16FA2E80)
#define DFJLADFALBO_LBKMCAJPGFH_LPOFKHPKECP_OFFSET UNITYSDK_OFFSET(0x16FA2E10)
#define DFJLADFALBO_LBKMCAJPGFH__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA2B00)

inline static constexpr unsigned int DFJLADFALBO_LBKMCAJPGFH_TypeDefinitionIndex = 74389;

class DFJLADFALBO_LBKMCAJPGFH : public ::System::Object
{
public:
	::EFOGHJBMEJN CMAKHEBCLJP; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* IMJJIGLFCJD; // 0x40
	::EFOGHJBMEJN FIOCAIDBKLP; // 0x48
	::EFOGHJBMEJN DGJCFBPBKDK; // 0x78
	::EFOGHJBMEJN MLIBABFHFHG; // 0xA8
	::System::Boolean ICOHNNMCABP; // 0xD8

	::System::Void _ctor(::EFMNFHEMMBN& AADBGMDGJPB, ::DFJLADFALBO* FJMKJNLDGLJ, ::Cysharp::Threading::Tasks::UniTaskCompletionSource* CGHIFLPNBPN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::DFJLADFALBO*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*))((::PBYTE)hIl2Cpp + DFJLADFALBO_LBKMCAJPGFH__CTOR_OFFSET))(this, AADBGMDGJPB, FJMKJNLDGLJ, CGHIFLPNBPN);
	}

	::System::Void AIKCAHFIJAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJLADFALBO_LBKMCAJPGFH_AIKCAHFIJAP_OFFSET))(this);
	}

	::System::Void LPOFKHPKECP(::System::Boolean IELOGFDHGBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DFJLADFALBO_LBKMCAJPGFH_LPOFKHPKECP_OFFSET))(this, IELOGFDHGBM);
	}

	::System::Void HFLLGHJFCHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJLADFALBO_LBKMCAJPGFH_HFLLGHJFCHO_OFFSET))(this);
	}
};
