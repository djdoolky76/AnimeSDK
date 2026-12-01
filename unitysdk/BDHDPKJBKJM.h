#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEAJLEMGBJA.h"

class OMEJELENALO;
namespace MoleMole { class UICinemaInviteRoleItemWidgetController; }

#define BDHDPKJBKJM_AKCMNBOBKMG_OFFSET UNITYSDK_OFFSET(0x14C69B10)
#define BDHDPKJBKJM_BIBJEPEECPN_OFFSET UNITYSDK_OFFSET(0x14C69BD0)
#define BDHDPKJBKJM_GKPMNIBPPHI_OFFSET UNITYSDK_OFFSET(0x14C69AB0)
#define BDHDPKJBKJM_NKJFLKCOCON_OFFSET UNITYSDK_OFFSET(0x14C69C70)
#define BDHDPKJBKJM_PJPJFPECIMN_OFFSET UNITYSDK_OFFSET(0x14C69B80)
#define BDHDPKJBKJM__CTOR_OFFSET UNITYSDK_OFFSET(0x14C69B00)

inline static constexpr unsigned int BDHDPKJBKJM_TypeDefinitionIndex = 66875;

class BDHDPKJBKJM : public ::IEAJLEMGBJA
{
public:
	::OMEJELENALO* MOMNLBFKLHL; // 0x20
	::MoleMole::UICinemaInviteRoleItemWidgetController* FKEOEJLJBOK; // 0x28
	::System::Boolean JHJHKGKICBB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHDPKJBKJM__CTOR_OFFSET))(this);
	}

	::System::Boolean GKPMNIBPPHI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHDPKJBKJM_GKPMNIBPPHI_OFFSET))(this);
	}

	::System::Void AKCMNBOBKMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHDPKJBKJM_AKCMNBOBKMG_OFFSET))(this);
	}

	::System::Void PJPJFPECIMN(::MoleMole::UICinemaInviteRoleItemWidgetController* FKEOEJLJBOK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICinemaInviteRoleItemWidgetController*))((::PBYTE)hIl2Cpp + BDHDPKJBKJM_PJPJFPECIMN_OFFSET))(this, FKEOEJLJBOK);
	}

	::System::Void BIBJEPEECPN(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDHDPKJBKJM_BIBJEPEECPN_OFFSET))(this, JHJHKGKICBB);
	}

	::System::Boolean NKJFLKCOCON()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHDPKJBKJM_NKJFLKCOCON_OFFSET))(this);
	}
};
