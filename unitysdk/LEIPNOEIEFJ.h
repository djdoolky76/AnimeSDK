#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/NDJMLGEEHAC.h"

class CJIOEJODNAF;
template <typename T> class GANPOKIFOBM_1;
template <typename T> class OFFOKECEPFF_1;

#define LEIPNOEIEFJ_ADKPKIKEEEG_OFFSET UNITYSDK_OFFSET(0x1A718040)
#define LEIPNOEIEFJ_DACHJBKEMNK_OFFSET UNITYSDK_OFFSET(0x1A718300)
#define LEIPNOEIEFJ_FCHNJDIBHHP_OFFSET UNITYSDK_OFFSET(0x1A717EB0)
#define LEIPNOEIEFJ_OIHODMNNDIO_OFFSET UNITYSDK_OFFSET(0x1A717B80)
#define LEIPNOEIEFJ_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1A717990)
#define LEIPNOEIEFJ_OOIKNHPKOKD_OFFSET UNITYSDK_OFFSET(0x1A7182C0)
#define LEIPNOEIEFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A717B70)

inline static constexpr unsigned int LEIPNOEIEFJ_TypeDefinitionIndex = 51518;

class LEIPNOEIEFJ : public ::NDJMLGEEHAC
{
public:
	::GANPOKIFOBM_1<::System::Boolean>* NBEECNLLEOF; // 0x88
	::GANPOKIFOBM_1<::System::Boolean>* COHCDIOLJPO; // 0x90
	::GANPOKIFOBM_1<::Foundation::AssetPath>* BJHEMCAHKIE; // 0x98
	::OFFOKECEPFF_1<::System::Boolean>* OLGGDNJAMID; // 0xA0
	::OFFOKECEPFF_1<::System::Boolean>* CPBNKLECNAB; // 0xA8
	::OFFOKECEPFF_1<::CJIOEJODNAF*>* KOHODCIHOCM; // 0xB0
	::GANPOKIFOBM_1<::System::Int32>* GMOKBAFPKAG; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIPNOEIEFJ__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIPNOEIEFJ_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Int32 OIHODMNNDIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIPNOEIEFJ_OIHODMNNDIO_OFFSET))(this);
	}

	::System::Boolean FCHNJDIBHHP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIPNOEIEFJ_FCHNJDIBHHP_OFFSET))(this);
	}

	::System::Void ADKPKIKEEEG(::CJIOEJODNAF* KOHODCIHOCM, ::System::Boolean CPBNKLECNAB, ::System::Boolean OLGGDNJAMID)
	{
		return ((::System::Void(*)(::PVOID, ::CJIOEJODNAF*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LEIPNOEIEFJ_ADKPKIKEEEG_OFFSET))(this, KOHODCIHOCM, CPBNKLECNAB, OLGGDNJAMID);
	}

	::Foundation::AssetPath OOIKNHPKOKD()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIPNOEIEFJ_OOIKNHPKOKD_OFFSET))(this);
	}

	::System::Boolean DACHJBKEMNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIPNOEIEFJ_DACHJBKEMNK_OFFSET))(this);
	}
};
