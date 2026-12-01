#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDDHIGHIFMF.h"

class GCJHFFHAPGN;
namespace MoleMole::GalGame { class GalBubbleStoryNode; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define LPPAOJMCNPB_CHKFEDINOEC_OFFSET UNITYSDK_OFFSET(0x1D348760)
#define LPPAOJMCNPB_CIJBKNHNJBN_OFFSET UNITYSDK_OFFSET(0x1D347D00)
#define LPPAOJMCNPB_DFPLNBCEOLB_OFFSET UNITYSDK_OFFSET(0x1D347D60)
#define LPPAOJMCNPB_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x1D348200)
#define LPPAOJMCNPB_EBICGIIILMK_OFFSET UNITYSDK_OFFSET(0x1D348490)
#define LPPAOJMCNPB_EKMLPEEGLMI_OFFSET UNITYSDK_OFFSET(0x1D348880)
#define LPPAOJMCNPB_FBJFOKLIEAI_OFFSET UNITYSDK_OFFSET(0x1D347C70)
#define LPPAOJMCNPB_HHNLOAKIPGB_OFFSET UNITYSDK_OFFSET(0x1D3487F0)
#define LPPAOJMCNPB_IKJKOKLHINL_OFFSET UNITYSDK_OFFSET(0x1D3488A0)
#define LPPAOJMCNPB_KCIADNJBPFM_OFFSET UNITYSDK_OFFSET(0x1D348890)
#define LPPAOJMCNPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D347B30)

inline static constexpr unsigned int LPPAOJMCNPB_TypeDefinitionIndex = 91841;

class LPPAOJMCNPB : public ::CDDHIGHIFMF
{
public:
	::MoleMole::GalGame::GalBubbleStoryNode* DLKAOGKGIGH; // 0x20
	::System::Int32 PEIDOMEJHGM; // 0x28

	::System::Void _ctor(::GCJHFFHAPGN* GNPEADLBJEE, ::MoleMole::GalGame::GalPlayableNodeBase* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::GCJHFFHAPGN*, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + LPPAOJMCNPB__CTOR_OFFSET))(this, GNPEADLBJEE, HBJOMBHDEDL);
	}

	::System::Single FBJFOKLIEAI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPAOJMCNPB_FBJFOKLIEAI_OFFSET))(this);
	}

	::System::Single CIJBKNHNJBN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPAOJMCNPB_CIJBKNHNJBN_OFFSET))(this);
	}

	::System::Void DFPLNBCEOLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPAOJMCNPB_DFPLNBCEOLB_OFFSET))(this);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPAOJMCNPB_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void EBICGIIILMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPAOJMCNPB_EBICGIIILMK_OFFSET))(this);
	}

	::System::Void CHKFEDINOEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPAOJMCNPB_CHKFEDINOEC_OFFSET))(this);
	}

	::System::Void HHNLOAKIPGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPAOJMCNPB_HHNLOAKIPGB_OFFSET))(this);
	}

	::System::Single EKMLPEEGLMI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPAOJMCNPB_EKMLPEEGLMI_OFFSET))(this);
	}

	::System::Single KCIADNJBPFM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPAOJMCNPB_KCIADNJBPFM_OFFSET))(this);
	}

	::System::Void IKJKOKLHINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPAOJMCNPB_IKJKOKLHINL_OFFSET))(this);
	}
};
