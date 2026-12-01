#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHHONGPLMAP.h"

class MJLBMJLDPHG;
namespace System { template <typename T> class Action_1; }

#define BNBLJBNHGHC_AIHJDHKBJOH_OFFSET UNITYSDK_OFFSET(0x16786790)
#define BNBLJBNHGHC_IDBEMGIPOHH_OFFSET UNITYSDK_OFFSET(0x16786530)
#define BNBLJBNHGHC_MIHGFOAAALO_OFFSET UNITYSDK_OFFSET(0x16786610)
#define BNBLJBNHGHC__CTOR_OFFSET UNITYSDK_OFFSET(0x16786520)

inline static constexpr unsigned int BNBLJBNHGHC_TypeDefinitionIndex = 86035;

class BNBLJBNHGHC : public ::BHHONGPLMAP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBLJBNHGHC__CTOR_OFFSET))(this);
	}

	::System::Void IDBEMGIPOHH(::System::Int32 EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNBLJBNHGHC_IDBEMGIPOHH_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void MIHGFOAAALO(::System::Int32 EDLHIBBHHIK, ::System::Action_1<::MJLBMJLDPHG*>* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::MJLBMJLDPHG*>*))((::PBYTE)hIl2Cpp + BNBLJBNHGHC_MIHGFOAAALO_OFFSET))(this, EDLHIBBHHIK, EEGJLNBJNBI);
	}

	::System::Void AIHJDHKBJOH(::System::Int32 EDLHIBBHHIK, ::System::Action_1<::MJLBMJLDPHG*>* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::MJLBMJLDPHG*>*))((::PBYTE)hIl2Cpp + BNBLJBNHGHC_AIHJDHKBJOH_OFFSET))(this, EDLHIBBHHIK, EEGJLNBJNBI);
	}
};
