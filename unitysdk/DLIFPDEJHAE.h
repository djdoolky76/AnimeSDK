#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class OLNGOFECBLF;
namespace MoleMole { class UIActivityCompRewardBtnGroupWidgetController; }
namespace MoleMole { class UINeoGoldenMechaGroupTabWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class OFFOKECEPFF_1;

#define DLIFPDEJHAE_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x19A214F0)
#define DLIFPDEJHAE_BFDLMCMOAHH_OFFSET UNITYSDK_OFFSET(0x19A215D0)
#define DLIFPDEJHAE_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x19A21120)
#define DLIFPDEJHAE_LIGJEIMIIMB_OFFSET UNITYSDK_OFFSET(0x19A21580)
#define DLIFPDEJHAE_NIFGFKEPBLH_OFFSET UNITYSDK_OFFSET(0x19A21CD0)
#define DLIFPDEJHAE_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x19A210D0)
#define DLIFPDEJHAE__CTOR_OFFSET UNITYSDK_OFFSET(0x19A214A0)

inline static constexpr unsigned int DLIFPDEJHAE_TypeDefinitionIndex = 39726;

class DLIFPDEJHAE : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::System::Int32>* CBPOHFBDMMG; // 0x50
	::System::Collections::Generic::List_1<::MoleMole::UINeoGoldenMechaGroupTabWidgetController*>* JPOGHFKEGEG; // 0x58
	::MoleMole::UIActivityCompRewardBtnGroupWidgetController* OKCBJLGIMGG; // 0x60
	::OFFOKECEPFF_1<::System::Collections::Generic::List_1<::OLNGOFECBLF*>*>* GIIDDAHOBKP; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIFPDEJHAE__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + DLIFPDEJHAE_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIFPDEJHAE_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIFPDEJHAE_ALPIPAKILLK_OFFSET))(this);
	}

	::System::Void LIGJEIMIIMB(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLIFPDEJHAE_LIGJEIMIIMB_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void BFDLMCMOAHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIFPDEJHAE_BFDLMCMOAHH_OFFSET))(this);
	}

	::System::Void NIFGFKEPBLH(::System::Collections::Generic::List_1<::OLNGOFECBLF*>* IKBLCBEPBGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::OLNGOFECBLF*>*))((::PBYTE)hIl2Cpp + DLIFPDEJHAE_NIFGFKEPBLH_OFFSET))(this, IKBLCBEPBGC);
	}
};
