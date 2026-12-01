#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
namespace MoleMole { class UIGeneralConsoleExistNormalBtnWidgetController; }

#define ELCBGDCDIKA_AECHNMBCLCP_OFFSET UNITYSDK_OFFSET(0x16D52440)
#define ELCBGDCDIKA_CNNGAJKGMFK_OFFSET UNITYSDK_OFFSET(0x16D520D0)
#define ELCBGDCDIKA_GLKJAAGFGOI_OFFSET UNITYSDK_OFFSET(0x16D52450)
#define ELCBGDCDIKA_IFLKDGIIDFH_OFFSET UNITYSDK_OFFSET(0x16D52420)
#define ELCBGDCDIKA_KDNCGJACMNN_OFFSET UNITYSDK_OFFSET(0x16D521E0)
#define ELCBGDCDIKA_LGEHOINGCLC_OFFSET UNITYSDK_OFFSET(0x16D52410)
#define ELCBGDCDIKA_OKGBJKEIIGC_OFFSET UNITYSDK_OFFSET(0x16D52180)
#define ELCBGDCDIKA__CTOR_OFFSET UNITYSDK_OFFSET(0x16D520C0)

inline static constexpr unsigned int ELCBGDCDIKA_TypeDefinitionIndex = 47169;

class ELCBGDCDIKA : public ::System::Object
{
public:
	::EHKAKHCIPKA* EHCLJOPEKGI; // 0x10
	::MoleMole::UIGeneralConsoleExistNormalBtnWidgetController* DKOAPFCMPCE; // 0x18
	::System::Boolean _ADHFIALEJNP_k__BackingField; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 NOJEIMCOKNF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCBGDCDIKA__CTOR_OFFSET))(this);
	}

	::System::Void CNNGAJKGMFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCBGDCDIKA_CNNGAJKGMFK_OFFSET))(this);
	}

	::System::Void OKGBJKEIIGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCBGDCDIKA_OKGBJKEIIGC_OFFSET))(this);
	}

	::System::Boolean KDNCGJACMNN(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Boolean(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + ELCBGDCDIKA_KDNCGJACMNN_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void LGEHOINGCLC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELCBGDCDIKA_LGEHOINGCLC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IFLKDGIIDFH(::System::Boolean HPBGODKFLEL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELCBGDCDIKA_IFLKDGIIDFH_OFFSET))(this, HPBGODKFLEL);
	}

	::System::Boolean AECHNMBCLCP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCBGDCDIKA_AECHNMBCLCP_OFFSET))(this);
	}

	::System::Boolean GLKJAAGFGOI(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Boolean(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + ELCBGDCDIKA_GLKJAAGFGOI_OFFSET))(this, FPDFGFEMICH);
	}
};
