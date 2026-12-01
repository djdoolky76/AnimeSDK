#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"
#include "unitysdk/ONLKCNNAGKP.h"

class NLFLCAGHPBI;
class NOEGPANFBHJ_CPPAMAKBMGJ;
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIWindowController; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NOEGPANFBHJ_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x141085B0)
#define NOEGPANFBHJ_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x141081D0)
#define NOEGPANFBHJ_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x14108030)
#define NOEGPANFBHJ_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x141086D0)
#define NOEGPANFBHJ_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x14108640)
#define NOEGPANFBHJ_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x14108040)
#define NOEGPANFBHJ_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x14108100)
#define NOEGPANFBHJ_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x14108720)
#define NOEGPANFBHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x141085A0)

inline static constexpr unsigned int NOEGPANFBHJ_TypeDefinitionIndex = 85091;

class NOEGPANFBHJ : public ::KEACHLDMFGH
{
public:
	::NOEGPANFBHJ_CPPAMAKBMGJ* LKGMICFJBBJ; // 0x28
	::System::Collections::Generic::Dictionary_2<::ONLKCNNAGKP, ::MoleMole::UIBaseController*>* JINKJMHACNH; // 0x30
	::MoleMole::UIBaseController* ADKHNJILFFA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEGPANFBHJ__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEGPANFBHJ_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + NOEGPANFBHJ_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEGPANFBHJ_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEGPANFBHJ_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEGPANFBHJ_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEGPANFBHJ_IHPLGNGJGIC_OFFSET))(this);
	}

	::System::Void GNOFNKNJOLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEGPANFBHJ_GNOFNKNJOLE_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEGPANFBHJ_NEEPDNJDOEE_OFFSET))(this);
	}
};
