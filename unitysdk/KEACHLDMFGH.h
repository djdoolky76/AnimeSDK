#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/System/Object.h"

class CNHFCDBGCON;
namespace MoleMole { class UIWindowController; }
namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }

#define KEACHLDMFGH_DKJFBAODFKD_OFFSET UNITYSDK_OFFSET(0x18133070)
#define KEACHLDMFGH_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x18132F60)
#define KEACHLDMFGH_EKMDANIKGHI_OFFSET UNITYSDK_OFFSET(0x18132EA0)
#define KEACHLDMFGH_HEGAIGAMPMD_OFFSET UNITYSDK_OFFSET(0x18132EE0)
#define KEACHLDMFGH_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x181330D0)
#define KEACHLDMFGH_ILJKELBDGKG_OFFSET UNITYSDK_OFFSET(0x18133190)
#define KEACHLDMFGH_JFJKIMGJPPB_OFFSET UNITYSDK_OFFSET(0x18133130)
#define KEACHLDMFGH_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x18132F20)
#define KEACHLDMFGH_MKLAJCDMJFH_OFFSET UNITYSDK_OFFSET(0x18132FB0)
#define KEACHLDMFGH_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x18133010)
#define KEACHLDMFGH__CTOR_OFFSET UNITYSDK_OFFSET(0x18132FA0)

inline static constexpr unsigned int KEACHLDMFGH_TypeDefinitionIndex = 70623;

class KEACHLDMFGH : public ::System::Object
{
public:
	::MoleMole::UIWindowController* HLMMCKCJLPN; // 0x10
	::CNHFCDBGCON* DNPFIFJDELH; // 0x18
	::System::UInt32 JIAKHIMHNFK; // 0x20
	::System::Boolean MIOLCPHALIP; // 0x24
	::System::Boolean AMFFLEEONGL; // 0x25

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEACHLDMFGH__CTOR_OFFSET))(this);
	}

	::System::Void EKMDANIKGHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEACHLDMFGH_EKMDANIKGHI_OFFSET))(this);
	}

	::System::Void HEGAIGAMPMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEACHLDMFGH_HEGAIGAMPMD_OFFSET))(this);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEACHLDMFGH_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEACHLDMFGH_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void MKLAJCDMJFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEACHLDMFGH_MKLAJCDMJFH_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEACHLDMFGH_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void DKJFBAODFKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEACHLDMFGH_DKJFBAODFKD_OFFSET))(this);
	}

	::System::Void ILENMDENOMI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEACHLDMFGH_ILENMDENOMI_OFFSET))(this);
	}

	::System::Void JFJKIMGJPPB(::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + KEACHLDMFGH_JFJKIMGJPPB_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void ILJKELBDGKG(::PFGAMMFBDPA ACEECFJMOMM, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + KEACHLDMFGH_ILJKELBDGKG_OFFSET))(this, ACEECFJMOMM, GLOKBHBFPLB);
	}
};
