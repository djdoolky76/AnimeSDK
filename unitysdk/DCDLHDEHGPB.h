#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class DCDLHDEHGPB_FINJGFKENLB;
class NLFLCAGHPBI;
namespace MoleMole { class UIGeneralNewsBubbleWidgetController; }
namespace MoleMole { class UIWindowController; }

#define DCDLHDEHGPB_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x17C00270)
#define DCDLHDEHGPB_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x17C00420)
#define DCDLHDEHGPB_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x17C00280)
#define DCDLHDEHGPB_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x17C00340)
#define DCDLHDEHGPB__CTOR_OFFSET UNITYSDK_OFFSET(0x17C00410)

inline static constexpr unsigned int DCDLHDEHGPB_TypeDefinitionIndex = 51492;

class DCDLHDEHGPB : public ::KEACHLDMFGH
{
public:
	::DCDLHDEHGPB_FINJGFKENLB* LKGMICFJBBJ; // 0x28
	::MoleMole::UIGeneralNewsBubbleWidgetController* JNPHOKENKLN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDLHDEHGPB__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDLHDEHGPB_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + DCDLHDEHGPB_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDLHDEHGPB_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDLHDEHGPB_IHPLGNGJGIC_OFFSET))(this);
	}
};
