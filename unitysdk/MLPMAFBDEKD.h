#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMMGPEAPEKA.h"

#define MLPMAFBDEKD_ABKOGFJGKAN_OFFSET UNITYSDK_OFFSET(0x12775CF0)
#define MLPMAFBDEKD_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x12775C40)
#define MLPMAFBDEKD_GABAEEDJCAC_OFFSET UNITYSDK_OFFSET(0x12775D80)
#define MLPMAFBDEKD_GCJKJAPFGFO_OFFSET UNITYSDK_OFFSET(0x12775D90)
#define MLPMAFBDEKD_JMCBDJCNIEN_OFFSET UNITYSDK_OFFSET(0x12775E30)
#define MLPMAFBDEKD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12775C80)
#define MLPMAFBDEKD_PFPLHICCPPJ_OFFSET UNITYSDK_OFFSET(0x12775EC0)
#define MLPMAFBDEKD__CTOR_OFFSET UNITYSDK_OFFSET(0x12775D70)

inline static constexpr unsigned int MLPMAFBDEKD_TypeDefinitionIndex = 44263;

class MLPMAFBDEKD : public ::LMMGPEAPEKA
{
public:
	::System::Boolean _BEGIFCIHPAF_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPMAFBDEKD__CTOR_OFFSET))(this);
	}

	::System::Boolean CHJNLPFIIMA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPMAFBDEKD_CHJNLPFIIMA_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPMAFBDEKD_LNNGJAIFIPB_OFFSET))(this);
	}

	::System::Void ABKOGFJGKAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPMAFBDEKD_ABKOGFJGKAN_OFFSET))(this);
	}

	::System::Boolean GABAEEDJCAC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPMAFBDEKD_GABAEEDJCAC_OFFSET))(this);
	}

	::System::Void GCJKJAPFGFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPMAFBDEKD_GCJKJAPFGFO_OFFSET))(this);
	}

	::System::Void JMCBDJCNIEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLPMAFBDEKD_JMCBDJCNIEN_OFFSET))(this);
	}

	::System::Void PFPLHICCPPJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLPMAFBDEKD_PFPLHICCPPJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
