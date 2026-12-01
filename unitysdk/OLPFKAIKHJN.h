#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DINFCGDCHGC.h"

namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace System { template <typename T> class Func_1; }

#define OLPFKAIKHJN_AMPHBJKNEFI_OFFSET UNITYSDK_OFFSET(0x17A25210)
#define OLPFKAIKHJN_BCAJIOKEGHG_OFFSET UNITYSDK_OFFSET(0x17A25180)
#define OLPFKAIKHJN_EKHDEPALCFM_OFFSET UNITYSDK_OFFSET(0x17A249B0)
#define OLPFKAIKHJN_ILAKFFFGLIM_OFFSET UNITYSDK_OFFSET(0x17A24790)
#define OLPFKAIKHJN_MIAKDEFKODK_OFFSET UNITYSDK_OFFSET(0x17A25080)
#define OLPFKAIKHJN_OCCLGPGGIAO_OFFSET UNITYSDK_OFFSET(0x17A250F0)
#define OLPFKAIKHJN__CTOR_OFFSET UNITYSDK_OFFSET(0x17A250E0)

inline static constexpr unsigned int OLPFKAIKHJN_TypeDefinitionIndex = 55978;

class OLPFKAIKHJN : public ::DINFCGDCHGC
{
public:
	::System::Int32 ENEGKFIHHOC; // 0x20
	::System::Int32 FAJJGJNMJFA; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPFKAIKHJN__CTOR_OFFSET))(this);
	}

	::System::Void ILAKFFFGLIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPFKAIKHJN_ILAKFFFGLIM_OFFSET))(this);
	}

	::System::Void MIAKDEFKODK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPFKAIKHJN_MIAKDEFKODK_OFFSET))(this);
	}

	::System::Void OCCLGPGGIAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPFKAIKHJN_OCCLGPGGIAO_OFFSET))(this);
	}

	::System::Void EKHDEPALCFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPFKAIKHJN_EKHDEPALCFM_OFFSET))(this);
	}

	::System::Void BCAJIOKEGHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPFKAIKHJN_BCAJIOKEGHG_OFFSET))(this);
	}

	::MoleMole::ScrollViewItemWidgetController* AMPHBJKNEFI(::System::Func_1<::MoleMole::UIControlReference*>* JKPKOLGAMFD)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + OLPFKAIKHJN_AMPHBJKNEFI_OFFSET))(this, JKPKOLGAMFD);
	}
};
