#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DINFCGDCHGC.h"

class FJDHFOKIAAH;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace System { template <typename T> class Func_1; }

#define KMEGMCEGAHG_BCAJIOKEGHG_OFFSET UNITYSDK_OFFSET(0x1FA96EE0)
#define KMEGMCEGAHG_DLDOODGHFJB_OFFSET UNITYSDK_OFFSET(0x1FA96F70)
#define KMEGMCEGAHG_EKHDEPALCFM_OFFSET UNITYSDK_OFFSET(0x1FA96600)
#define KMEGMCEGAHG_ILAKFFFGLIM_OFFSET UNITYSDK_OFFSET(0x1FA96430)
#define KMEGMCEGAHG_MIAKDEFKODK_OFFSET UNITYSDK_OFFSET(0x1FA96DC0)
#define KMEGMCEGAHG_OCCLGPGGIAO_OFFSET UNITYSDK_OFFSET(0x1FA96E50)
#define KMEGMCEGAHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA96E40)

inline static constexpr unsigned int KMEGMCEGAHG_TypeDefinitionIndex = 98904;

class KMEGMCEGAHG : public ::DINFCGDCHGC
{
public:
	::FJDHFOKIAAH* BPCOEFHKJDL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEGMCEGAHG__CTOR_OFFSET))(this);
	}

	::System::Void ILAKFFFGLIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEGMCEGAHG_ILAKFFFGLIM_OFFSET))(this);
	}

	::System::Void MIAKDEFKODK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEGMCEGAHG_MIAKDEFKODK_OFFSET))(this);
	}

	::System::Void OCCLGPGGIAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEGMCEGAHG_OCCLGPGGIAO_OFFSET))(this);
	}

	::System::Void EKHDEPALCFM(::FJDHFOKIAAH* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::FJDHFOKIAAH*))((::PBYTE)hIl2Cpp + KMEGMCEGAHG_EKHDEPALCFM_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void BCAJIOKEGHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEGMCEGAHG_BCAJIOKEGHG_OFFSET))(this);
	}

	::MoleMole::ScrollViewItemWidgetController* DLDOODGHFJB(::System::Func_1<::MoleMole::UIControlReference*>* JKPKOLGAMFD)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + KMEGMCEGAHG_DLDOODGHFJB_OFFSET))(this, JKPKOLGAMFD);
	}
};
