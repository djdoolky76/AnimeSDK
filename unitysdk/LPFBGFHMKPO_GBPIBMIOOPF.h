#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPFBGFHMKPO;
namespace MoleMole { class MonoGamepadVirtualCursor; }
namespace MoleMole::Cameras { class CameraTrackBlending; }

#define LPFBGFHMKPO_GBPIBMIOOPF_DCACEJIFFAK_OFFSET UNITYSDK_OFFSET(0x15DB4C20)
#define LPFBGFHMKPO_GBPIBMIOOPF_GFMMBEHFDKA_OFFSET UNITYSDK_OFFSET(0x15DB49E0)
#define LPFBGFHMKPO_GBPIBMIOOPF_HFFBFGDJCNE_OFFSET UNITYSDK_OFFSET(0x15DB4C70)
#define LPFBGFHMKPO_GBPIBMIOOPF_NCDEGCOGIDJ_OFFSET UNITYSDK_OFFSET(0x15DB4C10)
#define LPFBGFHMKPO_GBPIBMIOOPF__CTOR_OFFSET UNITYSDK_OFFSET(0x15DB49D0)

inline static constexpr unsigned int LPFBGFHMKPO_GBPIBMIOOPF_TypeDefinitionIndex = 53504;

class LPFBGFHMKPO_GBPIBMIOOPF : public ::System::Object
{
public:
	::MoleMole::MonoGamepadVirtualCursor* BFDIHCGNIMG; // 0x10
	::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC; // 0x18
	::LPFBGFHMKPO* FNBOEMNMCMG; // 0x20
	::System::Single FFFJHOOLBMJ; // 0x28
	::System::Single IPBOCABDMNP; // 0x2C
	::System::Single AEAKKBEAFFC; // 0x30
	::System::Single FMFNCMCILOL; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GBPIBMIOOPF__CTOR_OFFSET))(this);
	}

	::System::Void GFMMBEHFDKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GBPIBMIOOPF_GFMMBEHFDKA_OFFSET))(this);
	}

	::System::Single NCDEGCOGIDJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GBPIBMIOOPF_NCDEGCOGIDJ_OFFSET))(this);
	}

	::System::Void DCACEJIFFAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GBPIBMIOOPF_DCACEJIFFAK_OFFSET))(this);
	}

	::System::Void HFFBFGDJCNE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GBPIBMIOOPF_HFFBFGDJCNE_OFFSET))(this, HNKPIJBBEMN);
	}
};
