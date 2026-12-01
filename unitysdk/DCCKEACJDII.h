#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAHHAALPBIE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HPNNDIBLEFI.h"

class ANIFEPHDGIP;
class CDCAHFLEFEH;
class GMDGFJNKAGP;
namespace Foundation { class IEntity; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DCCKEACJDII_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x211F13D0)
#define DCCKEACJDII_FDOFBHNEKAO_OFFSET UNITYSDK_OFFSET(0x211F11A0)
#define DCCKEACJDII_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x211F10A0)
#define DCCKEACJDII_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x211F16A0)
#define DCCKEACJDII_GONDCKDGLJB_OFFSET UNITYSDK_OFFSET(0x211F1CD0)
#define DCCKEACJDII_HAMPHHIIIOK_OFFSET UNITYSDK_OFFSET(0x211F0A90)
#define DCCKEACJDII_HNJHKLBLNAP_OFFSET UNITYSDK_OFFSET(0x211F13C0)
#define DCCKEACJDII_IOMPJKMBDKM_OFFSET UNITYSDK_OFFSET(0x211F1B80)
#define DCCKEACJDII_LJNKHFNDPNM_OFFSET UNITYSDK_OFFSET(0x211F1150)
#define DCCKEACJDII_OCIHLCOCJBJ_OFFSET UNITYSDK_OFFSET(0x211F1A30)
#define DCCKEACJDII__CTOR_OFFSET UNITYSDK_OFFSET(0x211F0A80)

inline static constexpr unsigned int DCCKEACJDII_TypeDefinitionIndex = 18421;

class DCCKEACJDII : public ::System::Object
{
public:
	::Foundation::IEntity* PEJHMAJJIIL; // 0x10
	::System::Collections::Generic::Dictionary_2<::GMDGFJNKAGP*, ::ANIFEPHDGIP*>* PHNFDFHCJAB; // 0x18
	::System::Collections::Generic::Dictionary_2<::BAHHAALPBIE, ::CDCAHFLEFEH*>* HDIIOIFBCMB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCKEACJDII__CTOR_OFFSET))(this);
	}

	::System::Void HAMPHHIIIOK(::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>* KONECGGDAJA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>*))((::PBYTE)hIl2Cpp + DCCKEACJDII_HAMPHHIIIOK_OFFSET))(this, KONECGGDAJA);
	}

	::System::Void FMPEKGHEDAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCKEACJDII_FMPEKGHEDAM_OFFSET))(this);
	}

	::System::Void LJNKHFNDPNM(::Foundation::IEntity* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*))((::PBYTE)hIl2Cpp + DCCKEACJDII_LJNKHFNDPNM_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void FDOFBHNEKAO(::GMDGFJNKAGP* IIFFLJDCIAP, ::ANIFEPHDGIP* CFEIABALAOC)
	{
		return ((::System::Void(*)(::PVOID, ::GMDGFJNKAGP*, ::ANIFEPHDGIP*))((::PBYTE)hIl2Cpp + DCCKEACJDII_FDOFBHNEKAO_OFFSET))(this, IIFFLJDCIAP, CFEIABALAOC);
	}

	::System::Collections::Generic::Dictionary_2<::BAHHAALPBIE, ::CDCAHFLEFEH*>* HNJHKLBLNAP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::BAHHAALPBIE, ::CDCAHFLEFEH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCKEACJDII_HNJHKLBLNAP_OFFSET))(this);
	}

	static ::DCCKEACJDII* AOMOFJPKLFK(::Foundation::IEntity* FJMKJNLDGLJ)
	{
		return ((::DCCKEACJDII*(*)(::Foundation::IEntity*))((::PBYTE)hIl2Cpp + DCCKEACJDII_AOMOFJPKLFK_OFFSET))(FJMKJNLDGLJ);
	}

	::System::Void FOLMBAAKEGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCKEACJDII_FOLMBAAKEGP_OFFSET))(this);
	}

	::System::Void OCIHLCOCJBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCKEACJDII_OCIHLCOCJBJ_OFFSET))(this);
	}

	::System::Void IOMPJKMBDKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCKEACJDII_IOMPJKMBDKM_OFFSET))(this);
	}

	::System::Void GONDCKDGLJB(::BAHHAALPBIE HIMGLHDEHEF, ::CDCAHFLEFEH* HLEOOIPMIAG)
	{
		return ((::System::Void(*)(::PVOID, ::BAHHAALPBIE, ::CDCAHFLEFEH*))((::PBYTE)hIl2Cpp + DCCKEACJDII_GONDCKDGLJB_OFFSET))(this, HIMGLHDEHEF, HLEOOIPMIAG);
	}
};
