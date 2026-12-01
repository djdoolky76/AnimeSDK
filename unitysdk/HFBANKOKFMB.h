#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHHJIBHNHEI.h"

class FKHBGEGAOLO;
namespace MoleMole { class UICreateRolePageController; }
namespace System { class EventArgs; }

#define HFBANKOKFMB_BEFKHMGPMJC_OFFSET UNITYSDK_OFFSET(0x1A3EF9B0)
#define HFBANKOKFMB_BKPBOKBPBHO_OFFSET UNITYSDK_OFFSET(0x1A3EFA60)
#define HFBANKOKFMB_GIAGOBAIMJG_OFFSET UNITYSDK_OFFSET(0x1A3EFC00)
#define HFBANKOKFMB_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1A3EF210)
#define HFBANKOKFMB_IKNKAEBBBJI_OFFSET UNITYSDK_OFFSET(0x1A3EF720)
#define HFBANKOKFMB_MEBHHJOJNFD_OFFSET UNITYSDK_OFFSET(0x1A3EF770)
#define HFBANKOKFMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3EF200)

inline static constexpr unsigned int HFBANKOKFMB_TypeDefinitionIndex = 54713;

class HFBANKOKFMB : public ::CHHJIBHNHEI
{
public:
	::FKHBGEGAOLO* JHGIBLBPCCG; // 0x20
	::MoleMole::UICreateRolePageController* PMNPJIHEKJB; // 0x28

	::System::Void _ctor(::FKHBGEGAOLO* FAKOBNJCFFK)
	{
		return ((::System::Void(*)(::PVOID, ::FKHBGEGAOLO*))((::PBYTE)hIl2Cpp + HFBANKOKFMB__CTOR_OFFSET))(this, FAKOBNJCFFK);
	}

	::System::Void ICIGKKOPOGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBANKOKFMB_ICIGKKOPOGM_OFFSET))(this);
	}

	::System::Void IKNKAEBBBJI(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HFBANKOKFMB_IKNKAEBBBJI_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void BEFKHMGPMJC(::System::Int32 PPGPOOKJKMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HFBANKOKFMB_BEFKHMGPMJC_OFFSET))(this, PPGPOOKJKMG);
	}

	::System::Void BKPBOKBPBHO(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HFBANKOKFMB_BKPBOKBPBHO_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void GIAGOBAIMJG(::System::Int32 PPGPOOKJKMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HFBANKOKFMB_GIAGOBAIMJG_OFFSET))(this, PPGPOOKJKMG);
	}

	::System::Void MEBHHJOJNFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBANKOKFMB_MEBHHJOJNFD_OFFSET))(this);
	}
};
