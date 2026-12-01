#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIPFDKILODA.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define ICDNPGMAIKH_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0xD03D4C0)
#define ICDNPGMAIKH_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0xD03D480)
#define ICDNPGMAIKH_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0xD03D5D0)
#define ICDNPGMAIKH_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0xD03D590)
#define ICDNPGMAIKH_JKPCCEBFCAJ_OFFSET UNITYSDK_OFFSET(0xD03D540)
#define ICDNPGMAIKH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0xD03D3F0)
#define ICDNPGMAIKH_LDGLFLEKKJB_OFFSET UNITYSDK_OFFSET(0xD03D500)
#define ICDNPGMAIKH_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0xD03D390)
#define ICDNPGMAIKH_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0xD03D440)
#define ICDNPGMAIKH__CTOR_OFFSET UNITYSDK_OFFSET(0xD03D610)

inline static constexpr unsigned int ICDNPGMAIKH_TypeDefinitionIndex = 69041;

class ICDNPGMAIKH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDNPGMAIKH__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ICDNPGMAIKH_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + ICDNPGMAIKH_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDNPGMAIKH_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDNPGMAIKH_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDNPGMAIKH_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void LDGLFLEKKJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDNPGMAIKH_LDGLFLEKKJB_OFFSET))(this);
	}

	::System::Void JKPCCEBFCAJ(::FIPFDKILODA CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::FIPFDKILODA))((::PBYTE)hIl2Cpp + ICDNPGMAIKH_JKPCCEBFCAJ_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDNPGMAIKH_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDNPGMAIKH_FIOLOKKBKFD_OFFSET))(this);
	}
};
