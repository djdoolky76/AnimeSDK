#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/GalgameFilterType.h"
#include "unitysdk/MoleMole/GalGame/GalgameRainMode.h"
#include "unitysdk/MoleMole/GalGame/GalgameSubFilterType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GPEAKDAHHMO_AMOPJFCADGK_OFFSET UNITYSDK_OFFSET(0x18BE88E0)
#define GPEAKDAHHMO_BFAGHAHNIBD_OFFSET UNITYSDK_OFFSET(0x18BE88D0)
#define GPEAKDAHHMO_CGKDEEOFNPI_OFFSET UNITYSDK_OFFSET(0x18BE8940)
#define GPEAKDAHHMO_CMMJCJNFNFE_OFFSET UNITYSDK_OFFSET(0x18BE8680)
#define GPEAKDAHHMO_CODEBGFNPOK_OFFSET UNITYSDK_OFFSET(0x18BE8710)
#define GPEAKDAHHMO_DHCBJGHKFPJ_OFFSET UNITYSDK_OFFSET(0x18BE8860)
#define GPEAKDAHHMO_GJCNKKDCMIA_OFFSET UNITYSDK_OFFSET(0x18BE8850)
#define GPEAKDAHHMO_HAMDHLMKDDD_OFFSET UNITYSDK_OFFSET(0x18BE8610)
#define GPEAKDAHHMO_IFJBMGEELFP_OFFSET UNITYSDK_OFFSET(0x18BE87A0)
#define GPEAKDAHHMO_JPLCLLHGFHC_OFFSET UNITYSDK_OFFSET(0x18BE86F0)
#define GPEAKDAHHMO_MDLNILOMPME_OFFSET UNITYSDK_OFFSET(0x18BE89B0)
#define GPEAKDAHHMO_MJLIOCHCCKH_OFFSET UNITYSDK_OFFSET(0x18BE8840)
#define GPEAKDAHHMO_MPPNAAOHECD_OFFSET UNITYSDK_OFFSET(0x18BE88C0)
#define GPEAKDAHHMO_PPDPMCDAMOE_OFFSET UNITYSDK_OFFSET(0x18BE87B0)
#define GPEAKDAHHMO_PPGDFLPILHO_OFFSET UNITYSDK_OFFSET(0x18BE8700)
#define GPEAKDAHHMO__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE8600)

inline static constexpr unsigned int GPEAKDAHHMO_TypeDefinitionIndex = 88935;

class GPEAKDAHHMO : public ::System::Object
{
public:
	::System::String* _EHDDANEKIMN_k__BackingField; // 0x10
	::MoleMole::GalGame::GalgameSubFilterType _NOAGNEMAPIF_k__BackingField; // 0x18
	::System::Boolean FALKHKGOPLB; // 0x1C
	::System::Byte _padding0[0x3];
	::MoleMole::GalGame::GalgameFilterType _JBOAPHCMFCO_k__BackingField; // 0x20
	::MoleMole::GalGame::GalgameRainMode GKALLCEIKAB; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEAKDAHHMO__CTOR_OFFSET))(this);
	}

	::System::Boolean HAMDHLMKDDD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_HAMDHLMKDDD_OFFSET))(this);
	}

	::MoleMole::GalGame::GalgameFilterType JPLCLLHGFHC()
	{
		return ((::MoleMole::GalGame::GalgameFilterType(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_JPLCLLHGFHC_OFFSET))(this);
	}

	::MoleMole::GalGame::GalgameSubFilterType PPGDFLPILHO()
	{
		return ((::MoleMole::GalGame::GalgameSubFilterType(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_PPGDFLPILHO_OFFSET))(this);
	}

	::System::Boolean CODEBGFNPOK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_CODEBGFNPOK_OFFSET))(this);
	}

	::System::Boolean IFJBMGEELFP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_IFJBMGEELFP_OFFSET))(this);
	}

	::System::Boolean PPDPMCDAMOE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_PPDPMCDAMOE_OFFSET))(this);
	}

	::System::Boolean MJLIOCHCCKH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_MJLIOCHCCKH_OFFSET))(this);
	}

	::System::Void GJCNKKDCMIA(::MoleMole::GalGame::GalgameSubFilterType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalgameSubFilterType))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_GJCNKKDCMIA_OFFSET))(this, HNKPIJBBEMN);
	}

	::GPEAKDAHHMO* DHCBJGHKFPJ(::MoleMole::GalGame::GalgameFilterType EMAPPEHEMME, ::MoleMole::GalGame::GalgameSubFilterType DKHCNKIPPBC)
	{
		return ((::GPEAKDAHHMO*(*)(::PVOID, ::MoleMole::GalGame::GalgameFilterType, ::MoleMole::GalGame::GalgameSubFilterType))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_DHCBJGHKFPJ_OFFSET))(this, EMAPPEHEMME, DKHCNKIPPBC);
	}

	::System::Void MPPNAAOHECD(::MoleMole::GalGame::GalgameFilterType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalgameFilterType))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_MPPNAAOHECD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BFAGHAHNIBD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_BFAGHAHNIBD_OFFSET))(this);
	}

	::System::Boolean AMOPJFCADGK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_AMOPJFCADGK_OFFSET))(this);
	}

	::GPEAKDAHHMO* CGKDEEOFNPI(::MoleMole::GalGame::GalgameRainMode IMDHLMOEKGM, ::System::Boolean MHKBFBLNFPO, ::System::String* NDOJHDPHNBP)
	{
		return ((::GPEAKDAHHMO*(*)(::PVOID, ::MoleMole::GalGame::GalgameRainMode, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_CGKDEEOFNPI_OFFSET))(this, IMDHLMOEKGM, MHKBFBLNFPO, NDOJHDPHNBP);
	}

	::System::Boolean CMMJCJNFNFE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_CMMJCJNFNFE_OFFSET))(this);
	}

	::System::Void MDLNILOMPME(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GPEAKDAHHMO_MDLNILOMPME_OFFSET))(this, HNKPIJBBEMN);
	}
};
