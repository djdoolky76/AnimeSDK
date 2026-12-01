#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
namespace MoleMole { class UIGeneralNewsBubbleRowWidgetController; }
namespace MoleMole { class UIGeneralNewsBubbleWidgetController; }

#define DIEFLEFBPIE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17C0E720)
#define DIEFLEFBPIE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17C0EF40)
#define DIEFLEFBPIE_GETBUBBLEWIDGET_OFFSET UNITYSDK_OFFSET(0x17C0EAB0)
#define DIEFLEFBPIE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17C0E7B0)
#define DIEFLEFBPIE_NKDKHBCPMFJ_OFFSET UNITYSDK_OFFSET(0x17C0EEB0)
#define DIEFLEFBPIE_NNOGHJFJAAG_OFFSET UNITYSDK_OFFSET(0x17C0E830)
#define DIEFLEFBPIE_OPENBUBBLEROW_OFFSET UNITYSDK_OFFSET(0x17C0ECB0)
#define DIEFLEFBPIE__CTOR_OFFSET UNITYSDK_OFFSET(0x17C0EE60)

inline static constexpr unsigned int DIEFLEFBPIE_TypeDefinitionIndex = 42878;

class DIEFLEFBPIE : public ::IKCFHPCIPMH
{
public:
	::CBLMHFEDBMB* DGPDIPJJJKH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEFLEFBPIE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEFLEFBPIE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DIEFLEFBPIE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::MoleMole::UIGeneralNewsBubbleWidgetController* GetBubbleWidget()
	{
		return ((::MoleMole::UIGeneralNewsBubbleWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEFLEFBPIE_GETBUBBLEWIDGET_OFFSET))(this);
	}

	::MoleMole::UIGeneralNewsBubbleRowWidgetController* OpenBubbleRow()
	{
		return ((::MoleMole::UIGeneralNewsBubbleRowWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEFLEFBPIE_OPENBUBBLEROW_OFFSET))(this);
	}

	static ::System::UInt32 NKDKHBCPMFJ()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + DIEFLEFBPIE_NKDKHBCPMFJ_OFFSET))();
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEFLEFBPIE_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void NNOGHJFJAAG(::System::Boolean NANAEIPALLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DIEFLEFBPIE_NNOGHJFJAAG_OFFSET))(this, NANAEIPALLI);
	}
};
