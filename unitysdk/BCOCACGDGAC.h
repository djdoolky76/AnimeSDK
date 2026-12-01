#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEDHEJIKLKK;
class BKJACAKABFI;
namespace MoleMole::Config { class PhotoCameraModeOverride; }

#define BCOCACGDGAC_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x17FB7ED0)
#define BCOCACGDGAC_EKMDANIKGHI_OFFSET UNITYSDK_OFFSET(0x17FB7E70)
#define BCOCACGDGAC_EPJMPGFNAFC_OFFSET UNITYSDK_OFFSET(0x17FB7FA0)
#define BCOCACGDGAC_FFFMNBEFBCA_OFFSET UNITYSDK_OFFSET(0x17FB8000)
#define BCOCACGDGAC_FMMAKDNEJDH_OFFSET UNITYSDK_OFFSET(0x17FB7F30)
#define BCOCACGDGAC__CTOR_OFFSET UNITYSDK_OFFSET(0x17FB7F90)

inline static constexpr unsigned int BCOCACGDGAC_TypeDefinitionIndex = 68971;

class BCOCACGDGAC : public ::System::Object
{
public:
	::BKJACAKABFI* FGCPCOGANKI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOCACGDGAC__CTOR_OFFSET))(this);
	}

	::System::Void EKMDANIKGHI(::BEDHEJIKLKK* NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::BEDHEJIKLKK*))((::PBYTE)hIl2Cpp + BCOCACGDGAC_EKMDANIKGHI_OFFSET))(this, NKEKHKDPNKD);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOCACGDGAC_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void FMMAKDNEJDH(::MoleMole::Config::PhotoCameraModeOverride* KMDCEKGFMFL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PhotoCameraModeOverride*))((::PBYTE)hIl2Cpp + BCOCACGDGAC_FMMAKDNEJDH_OFFSET))(this, KMDCEKGFMFL);
	}

	::BKJACAKABFI* EPJMPGFNAFC()
	{
		return ((::BKJACAKABFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOCACGDGAC_EPJMPGFNAFC_OFFSET))(this);
	}

	::System::Void FFFMNBEFBCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOCACGDGAC_FFFMNBEFBCA_OFFSET))(this);
	}
};
