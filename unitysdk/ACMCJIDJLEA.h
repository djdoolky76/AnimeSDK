#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class AIAKCKFBCPJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ACMCJIDJLEA_AIDGKBBAPKO_OFFSET UNITYSDK_OFFSET(0x18D7CCC0)
#define ACMCJIDJLEA_BJDKCNEJKCI_OFFSET UNITYSDK_OFFSET(0x18D7CAE0)
#define ACMCJIDJLEA_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x18D7CC30)
#define ACMCJIDJLEA_IHFNLPLDLAK_OFFSET UNITYSDK_OFFSET(0x18D7C8F0)
#define ACMCJIDJLEA_ONSTART_OFFSET UNITYSDK_OFFSET(0x18D7C7F0)
#define ACMCJIDJLEA__CTOR_OFFSET UNITYSDK_OFFSET(0x18D7C8E0)

inline static constexpr unsigned int ACMCJIDJLEA_TypeDefinitionIndex = 70168;

class ACMCJIDJLEA : public ::MNAGDKLJNFF
{
public:
	::AIAKCKFBCPJ* CGDOHPLHBGN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMCJIDJLEA__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMCJIDJLEA_ONSTART_OFFSET))(this);
	}

	::System::Void IHFNLPLDLAK(::System::Int32 NAOOJMBJMCH, ::System::Int32 CEPIFAPLIFM, ::System::Int32 KCOECKNBDAJ, ::System::Int32 NKOAFDDFAGK, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* HJODPIPNEEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + ACMCJIDJLEA_IHFNLPLDLAK_OFFSET))(this, NAOOJMBJMCH, CEPIFAPLIFM, KCOECKNBDAJ, NKOAFDDFAGK, HJODPIPNEEC);
	}

	::System::Void BJDKCNEJKCI(::System::UInt32 EAKAOFLHNBD, ::System::UInt32 DHEKIIKOAED, ::System::Boolean MLKODNGNHCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + ACMCJIDJLEA_BJDKCNEJKCI_OFFSET))(this, EAKAOFLHNBD, DHEKIIKOAED, MLKODNGNHCC);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMCJIDJLEA_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void AIDGKBBAPKO(::System::UInt32 EAKAOFLHNBD, ::System::Int32 EHNCDMEEAAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + ACMCJIDJLEA_AIDGKBBAPKO_OFFSET))(this, EAKAOFLHNBD, EHNCDMEEAAN);
	}
};
