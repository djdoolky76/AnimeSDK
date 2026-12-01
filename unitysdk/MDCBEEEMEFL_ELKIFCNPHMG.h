#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPGMMJKJPBB;
namespace System { template <typename T> class Action_1; }
template <typename T1, typename T2> class OFGJGMMMEKH_2;

#define MDCBEEEMEFL_ELKIFCNPHMG_LEKMKAABHOL_OFFSET UNITYSDK_OFFSET(0x16920150)
#define MDCBEEEMEFL_ELKIFCNPHMG_MBFPLJHPGOH_OFFSET UNITYSDK_OFFSET(0x16920200)
#define MDCBEEEMEFL_ELKIFCNPHMG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x169200B0)
#define MDCBEEEMEFL_ELKIFCNPHMG__CTOR_OFFSET UNITYSDK_OFFSET(0x16920000)

inline static constexpr unsigned int MDCBEEEMEFL_ELKIFCNPHMG_TypeDefinitionIndex = 91713;

class MDCBEEEMEFL_ELKIFCNPHMG : public ::System::Object
{
public:
	::OFGJGMMMEKH_2<::System::Int32, ::System::Object*>* PBNFNJHAOCN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCBEEEMEFL_ELKIFCNPHMG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCBEEEMEFL_ELKIFCNPHMG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void LEKMKAABHOL(::System::Int32 MOABLFOKIHB, ::System::Action_1<::LPGMMJKJPBB*>* AKPJKDIEIPJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::LPGMMJKJPBB*>*))((::PBYTE)hIl2Cpp + MDCBEEEMEFL_ELKIFCNPHMG_LEKMKAABHOL_OFFSET))(this, MOABLFOKIHB, AKPJKDIEIPJ);
	}

	::System::Void MBFPLJHPGOH(::System::Int32 MOABLFOKIHB, ::LPGMMJKJPBB* IDHKCLCPPFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::LPGMMJKJPBB*))((::PBYTE)hIl2Cpp + MDCBEEEMEFL_ELKIFCNPHMG_MBFPLJHPGOH_OFFSET))(this, MOABLFOKIHB, IDHKCLCPPFK);
	}
};
