#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/GKBIONMFIJC_MFBDFMNBDKI.h"
#include "unitysdk/System/Object.h"

class EHKLLBDAOFE;
class PJKKEDFPNOG;
namespace MoleMole { class UIGalgamePageContext; }
namespace MoleMole { class UIGalgamePageController; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GKBIONMFIJC_HJMPHCDBOJO_FPJIFOOGNHA_OFFSET UNITYSDK_OFFSET(0x17525BC0)
#define GKBIONMFIJC_HJMPHCDBOJO_IJDIDGKBNDK_OFFSET UNITYSDK_OFFSET(0x17525BE0)
#define GKBIONMFIJC_HJMPHCDBOJO_PGIFLONHMCM_OFFSET UNITYSDK_OFFSET(0x17525BD0)
#define GKBIONMFIJC_HJMPHCDBOJO__CTOR_OFFSET UNITYSDK_OFFSET(0x17525B00)

inline static constexpr unsigned int GKBIONMFIJC_HJMPHCDBOJO_TypeDefinitionIndex = 73665;

class GKBIONMFIJC_HJMPHCDBOJO : public ::System::Object
{
public:
	::System::Action_1<::PJKKEDFPNOG*>* DMJMFCMBBFD; // 0x10
	::System::Action* DOMHMLAKBKH; // 0x18
	::System::Action* BOENHEHLNDD; // 0x20
	::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* DKCGLDIIEBP; // 0x28
	::System::Action* OECOBGADEMM; // 0x30
	::System::String* BOFAFCOLABK; // 0x38
	::MoleMole::UIGalgamePageContext* PILJOBEGDGG; // 0x40
	::EHKLLBDAOFE* FJMDEBIOHJL; // 0x48
	::MoleMole::UIGalgamePageController* JGOGKJBFAFA; // 0x50
	::Foundation::AssetRequestHandle PHPAFEBELHA; // 0x58
	::GKBIONMFIJC_MFBDFMNBDKI AOMMLKJGMJM; // 0x78
	::System::Int32 _AECCHHLPPFL_k__BackingField; // 0x7C
	::System::Boolean JCFEJGJGBMP; // 0x80
	::System::Byte _padding0[0x7];
	::System::Int64 JALGOFEMMHC; // 0x88

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKBIONMFIJC_HJMPHCDBOJO__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 FPJIFOOGNHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBIONMFIJC_HJMPHCDBOJO_FPJIFOOGNHA_OFFSET))(this);
	}

	::System::Void PGIFLONHMCM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKBIONMFIJC_HJMPHCDBOJO_PGIFLONHMCM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IJDIDGKBNDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBIONMFIJC_HJMPHCDBOJO_IJDIDGKBNDK_OFFSET))(this);
	}
};
