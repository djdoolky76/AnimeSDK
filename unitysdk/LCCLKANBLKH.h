#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class LCCLKANBLKH_OGDMCDNHONM;
class NLFLCAGHPBI;
namespace MoleMole { class UIGeneralBossSpecialTipsWidgetController; }
namespace MoleMole { class UIWindowController; }
namespace System { class String; }

#define LCCLKANBLKH_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x14B05650)
#define LCCLKANBLKH_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x14B05AB0)
#define LCCLKANBLKH_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x14B05660)
#define LCCLKANBLKH_JILNOCEGIGJ_OFFSET UNITYSDK_OFFSET(0x14B05850)
#define LCCLKANBLKH_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x14B05720)
#define LCCLKANBLKH__CTOR_OFFSET UNITYSDK_OFFSET(0x14B05AA0)

inline static constexpr unsigned int LCCLKANBLKH_TypeDefinitionIndex = 43196;

class LCCLKANBLKH : public ::KEACHLDMFGH
{
public:
	::LCCLKANBLKH_OGDMCDNHONM* LKGMICFJBBJ; // 0x28
	::MoleMole::UIGeneralBossSpecialTipsWidgetController* JNPHOKENKLN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCLKANBLKH__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCLKANBLKH_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + LCCLKANBLKH_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCLKANBLKH_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCLKANBLKH_IHPLGNGJGIC_OFFSET))(this);
	}

	::System::String* JILNOCEGIGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCLKANBLKH_JILNOCEGIGJ_OFFSET))(this);
	}
};
