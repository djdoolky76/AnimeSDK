#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COBIHDABJBF.h"

class JDONJGLCHIO_FGDPJKPGBKC;
namespace Foundation::Unreal { class FGameplayTagQuery; }

#define DHCECFKLCOL_FJINLJIFIMD_OFFSET UNITYSDK_OFFSET(0x17067AA0)
#define DHCECFKLCOL_PBBIJODFEHP_OFFSET UNITYSDK_OFFSET(0x17067B60)
#define DHCECFKLCOL__CTOR_OFFSET UNITYSDK_OFFSET(0x17067A90)

inline static constexpr unsigned int DHCECFKLCOL_TypeDefinitionIndex = 81270;

class DHCECFKLCOL : public ::System::Object
{
public:
	::Foundation::Unreal::FGameplayTagQuery* DMIOBBGIMDA; // 0x10
	::Foundation::Unreal::FGameplayTagQuery* CPBKNOMOIIA; // 0x18

	::System::Void _ctor(::Foundation::Unreal::FGameplayTagQuery* HNKHDDMDHMA, ::Foundation::Unreal::FGameplayTagQuery* NDAAKEAGEEJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTagQuery*, ::Foundation::Unreal::FGameplayTagQuery*))((::PBYTE)hIl2Cpp + DHCECFKLCOL__CTOR_OFFSET))(this, HNKHDDMDHMA, NDAAKEAGEEJ);
	}

	::System::Boolean FJINLJIFIMD(::COBIHDABJBF& JILBHLABKNK, ::COBIHDABJBF& JFNCGEDDKGI, ::JDONJGLCHIO_FGDPJKPGBKC* DLCPNFPGDAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::COBIHDABJBF&, ::COBIHDABJBF&, ::JDONJGLCHIO_FGDPJKPGBKC*))((::PBYTE)hIl2Cpp + DHCECFKLCOL_FJINLJIFIMD_OFFSET))(this, JILBHLABKNK, JFNCGEDDKGI, DLCPNFPGDAD);
	}

	::System::Boolean PBBIJODFEHP(::COBIHDABJBF& JILBHLABKNK, ::COBIHDABJBF& JFNCGEDDKGI, ::JDONJGLCHIO_FGDPJKPGBKC* DLCPNFPGDAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::COBIHDABJBF&, ::COBIHDABJBF&, ::JDONJGLCHIO_FGDPJKPGBKC*))((::PBYTE)hIl2Cpp + DHCECFKLCOL_PBBIJODFEHP_OFFSET))(this, JILBHLABKNK, JFNCGEDDKGI, DLCPNFPGDAD);
	}
};
