#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/VisualEnvironmentE_TimeOfDay.h"
#include "unitysdk/UnityEngine/Rendering/Universal/VisualEnvironmentE_WeatherType.h"
#include "unitysdk/LAABAOKPGED_KEBLKDPJIJH.h"

class EEONKHCODBK;
class FBPGLIMLKKC;
namespace System { class String; }

#define LAABAOKPGED_ANPDPDIKCJK_OFFSET UNITYSDK_OFFSET(0x135DA5E0)
#define LAABAOKPGED_BCPEHMNBEIJ_OFFSET UNITYSDK_OFFSET(0x135DA740)
#define LAABAOKPGED_BIGJBMJKAEL_OFFSET UNITYSDK_OFFSET(0x135DA560)
#define LAABAOKPGED_BKHDHMOJAIA_OFFSET UNITYSDK_OFFSET(0x135DAE00)
#define LAABAOKPGED_EBAAALEIDIH_OFFSET UNITYSDK_OFFSET(0x135DAE50)
#define LAABAOKPGED_EKLJEECLGBE_OFFSET UNITYSDK_OFFSET(0x135DA350)
#define LAABAOKPGED_FADEOAEBAGD_OFFSET UNITYSDK_OFFSET(0x135DACE0)
#define LAABAOKPGED_FGEJBPLLBNM_OFFSET UNITYSDK_OFFSET(0x135DAC60)
#define LAABAOKPGED_FIGNAGMOMPG_OFFSET UNITYSDK_OFFSET(0x135DA290)
#define LAABAOKPGED_GDNMACPNHPN_OFFSET UNITYSDK_OFFSET(0x135D9B70)
#define LAABAOKPGED_JJOPGGCCDLD_OFFSET UNITYSDK_OFFSET(0x135DA1E0)
#define LAABAOKPGED_NEAODFMDCOG_OFFSET UNITYSDK_OFFSET(0x135D9E40)

inline static constexpr unsigned int LAABAOKPGED_TypeDefinitionIndex = 85245;

class LAABAOKPGED : public ::System::Object
{
public:
	static ::MoleMole::Config::TimePeriodType GDNMACPNHPN(::System::Single GOANBBHHAND)
	{
		return ((::MoleMole::Config::TimePeriodType(*)(::System::Single))((::PBYTE)hIl2Cpp + LAABAOKPGED_GDNMACPNHPN_OFFSET))(GOANBBHHAND);
	}

	static ::System::Void NEAODFMDCOG(::Il2CppArray<::System::String*>* DKCGCBNLPPA, ::Il2CppArray<::System::String*>* DOJBAHGFCMM, ::MoleMole::Config::TimePeriodType& NBEGCDAHBFN, ::MoleMole::Config::WeatherType& KIJCEIBOLLP, ::System::Boolean JHEALNKOILA, ::System::Boolean FHONGEELOEI, ::System::Boolean LGCFOBDPOBE)
	{
		return ((::System::Void(*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::MoleMole::Config::TimePeriodType&, ::MoleMole::Config::WeatherType&, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LAABAOKPGED_NEAODFMDCOG_OFFSET))(DKCGCBNLPPA, DOJBAHGFCMM, NBEGCDAHBFN, KIJCEIBOLLP, JHEALNKOILA, FHONGEELOEI, LGCFOBDPOBE);
	}

	static ::UnityEngine::Rendering::Universal::VisualEnvironmentE_WeatherType JJOPGGCCDLD(::MoleMole::Config::WeatherType JDPMMGGJLKK, ::MoleMole::Config::TimePeriodType NBEGCDAHBFN)
	{
		return ((::UnityEngine::Rendering::Universal::VisualEnvironmentE_WeatherType(*)(::MoleMole::Config::WeatherType, ::MoleMole::Config::TimePeriodType))((::PBYTE)hIl2Cpp + LAABAOKPGED_JJOPGGCCDLD_OFFSET))(JDPMMGGJLKK, NBEGCDAHBFN);
	}

	static ::System::Void FIGNAGMOMPG(::EEONKHCODBK* AFPEGJNOBDA, ::MoleMole::Config::TimePeriodType& JMBGOHLIBMG, ::MoleMole::Config::WeatherType& JDPMMGGJLKK)
	{
		return ((::System::Void(*)(::EEONKHCODBK*, ::MoleMole::Config::TimePeriodType&, ::MoleMole::Config::WeatherType&))((::PBYTE)hIl2Cpp + LAABAOKPGED_FIGNAGMOMPG_OFFSET))(AFPEGJNOBDA, JMBGOHLIBMG, JDPMMGGJLKK);
	}

	static ::MoleMole::Config::WeatherType EKLJEECLGBE(::LAABAOKPGED_KEBLKDPJIJH& param_0)
	{
		return ((::MoleMole::Config::WeatherType(*)(::LAABAOKPGED_KEBLKDPJIJH&))((::PBYTE)hIl2Cpp + LAABAOKPGED_EKLJEECLGBE_OFFSET))(param_0);
	}

	static ::System::Void BIGJBMJKAEL(::FBPGLIMLKKC* ENAGHLMBHDA, ::MoleMole::Config::TimePeriodType& JMBGOHLIBMG, ::MoleMole::Config::WeatherType& JDPMMGGJLKK)
	{
		return ((::System::Void(*)(::FBPGLIMLKKC*, ::MoleMole::Config::TimePeriodType&, ::MoleMole::Config::WeatherType&))((::PBYTE)hIl2Cpp + LAABAOKPGED_BIGJBMJKAEL_OFFSET))(ENAGHLMBHDA, JMBGOHLIBMG, JDPMMGGJLKK);
	}

	static ::System::Void BCPEHMNBEIJ(::System::Single ABOHOALOLHF, ::FBPGLIMLKKC* NDECKGLBBBO, ::EEONKHCODBK* AFPEGJNOBDA, ::MoleMole::Config::TimePeriodType& JMBGOHLIBMG, ::MoleMole::Config::WeatherType& JDPMMGGJLKK, ::System::Boolean LGCFOBDPOBE)
	{
		return ((::System::Void(*)(::System::Single, ::FBPGLIMLKKC*, ::EEONKHCODBK*, ::MoleMole::Config::TimePeriodType&, ::MoleMole::Config::WeatherType&, ::System::Boolean))((::PBYTE)hIl2Cpp + LAABAOKPGED_BCPEHMNBEIJ_OFFSET))(ABOHOALOLHF, NDECKGLBBBO, AFPEGJNOBDA, JMBGOHLIBMG, JDPMMGGJLKK, LGCFOBDPOBE);
	}

	static ::System::Single FADEOAEBAGD()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + LAABAOKPGED_FADEOAEBAGD_OFFSET))();
	}

	static ::UnityEngine::Rendering::Universal::VisualEnvironmentE_TimeOfDay BKHDHMOJAIA(::MoleMole::Config::TimePeriodType KIFEEAABOAN)
	{
		return ((::UnityEngine::Rendering::Universal::VisualEnvironmentE_TimeOfDay(*)(::MoleMole::Config::TimePeriodType))((::PBYTE)hIl2Cpp + LAABAOKPGED_BKHDHMOJAIA_OFFSET))(KIFEEAABOAN);
	}

	static ::MoleMole::Config::TimePeriodType FGEJBPLLBNM(::System::Single NBEGCDAHBFN)
	{
		return ((::MoleMole::Config::TimePeriodType(*)(::System::Single))((::PBYTE)hIl2Cpp + LAABAOKPGED_FGEJBPLLBNM_OFFSET))(NBEGCDAHBFN);
	}

	static ::System::Single EBAAALEIDIH()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + LAABAOKPGED_EBAAALEIDIH_OFFSET))();
	}

	static ::MoleMole::Config::TimePeriodType ANPDPDIKCJK(::LAABAOKPGED_KEBLKDPJIJH& param_0)
	{
		return ((::MoleMole::Config::TimePeriodType(*)(::LAABAOKPGED_KEBLKDPJIJH&))((::PBYTE)hIl2Cpp + LAABAOKPGED_ANPDPDIKCJK_OFFSET))(param_0);
	}
};
