#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAJAABBHCPN.h"
#include "unitysdk/MoleMole/Config/IndicatorLightType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/AKMKHLFGKGH.h"
#include "unitysdk/HMOAHFBGMBO.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

namespace MoleMole::Config { class ConfigHollowChessboardIndicatorLight; }
namespace MoleMole::Config { class IndicatorLightsPreset; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EAOAEMMPHDH_DMMHIGMHKIM_OFFSET UNITYSDK_OFFSET(0x19F1D650)
#define EAOAEMMPHDH_ECGNHCDLGDE_OFFSET UNITYSDK_OFFSET(0x19F1D8C0)
#define EAOAEMMPHDH_HPDCJMHDHHA_OFFSET UNITYSDK_OFFSET(0x19F1D290)
#define EAOAEMMPHDH_JKIHNEHJIEB_OFFSET UNITYSDK_OFFSET(0x19F1D690)
#define EAOAEMMPHDH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x19F1D1F0)
#define EAOAEMMPHDH_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x19F1D1A0)
#define EAOAEMMPHDH_ODLMIMGLJNN_OFFSET UNITYSDK_OFFSET(0x19F1D6F0)
#define EAOAEMMPHDH_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x19F1D5E0)
#define EAOAEMMPHDH__CTOR_OFFSET UNITYSDK_OFFSET(0x19F1D100)

inline static constexpr unsigned int EAOAEMMPHDH_TypeDefinitionIndex = 87462;

class EAOAEMMPHDH : public ::EAJAABBHCPN
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* ANMGNEMJKEJ; // 0x28
	::UnityEngine::Color KAFCBIALELO; // 0x30
	::UnityEngine::Color MGJMJBHNCLD; // 0x40
	::UnityEngine::Color CNIABCOBIDJ; // 0x50
	::UnityEngine::Color KJOLEODIMBF; // 0x60
	::UnityEngine::Color FDMHEKGNAFH; // 0x70

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowCell EIGGIEAKICM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EAOAEMMPHDH__CTOR_OFFSET))(this, EIGGIEAKICM);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAEMMPHDH_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void HPDCJMHDHHA(::HMOAHFBGMBO& BHMEBAFIFEJ, ::System::Single HILCHFMJCHO, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::HMOAHFBGMBO&, ::System::Single, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EAOAEMMPHDH_HPDCJMHDHHA_OFFSET))(this, BHMEBAFIFEJ, HILCHFMJCHO, NFFGCGIEKIO);
	}

	::System::Void ODLMIMGLJNN(::MoleMole::Config::IndicatorLightsPreset* LKNBHDCMLJM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::IndicatorLightsPreset*))((::PBYTE)hIl2Cpp + EAOAEMMPHDH_ODLMIMGLJNN_OFFSET))(this, LKNBHDCMLJM);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAEMMPHDH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void ECGNHCDLGDE(::AKMKHLFGKGH DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::AKMKHLFGKGH))((::PBYTE)hIl2Cpp + EAOAEMMPHDH_ECGNHCDLGDE_OFFSET))(this, DFAEJKIBHIJ);
	}

	static ::MoleMole::Config::ConfigHollowChessboardIndicatorLight* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardIndicatorLight*(*)())((::PBYTE)hIl2Cpp + EAOAEMMPHDH_OLCNOHFOOAE_OFFSET))();
	}

	::System::Void DMMHIGMHKIM(::MoleMole::Config::IndicatorLightType EDLHIBBHHIK, ::UnityEngine::Color FMPOIEBNLFK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::IndicatorLightType, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + EAOAEMMPHDH_DMMHIGMHKIM_OFFSET))(this, EDLHIBBHHIK, FMPOIEBNLFK);
	}

	::System::Void JKIHNEHJIEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAEMMPHDH_JKIHNEHJIEB_OFFSET))(this);
	}
};
