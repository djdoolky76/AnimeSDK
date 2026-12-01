#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralTutorialTipsRowWidgetController; }

#define JMAMLDHLHAL_CPBDABFBMBF_KMBDKCDHBIO_OFFSET UNITYSDK_OFFSET(0x16294960)
#define JMAMLDHLHAL_CPBDABFBMBF_NCJFFHFKCEJ_OFFSET UNITYSDK_OFFSET(0x162947F0)
#define JMAMLDHLHAL_CPBDABFBMBF__CTOR_OFFSET UNITYSDK_OFFSET(0x162947E0)

inline static constexpr unsigned int JMAMLDHLHAL_CPBDABFBMBF_TypeDefinitionIndex = 45982;

class JMAMLDHLHAL_CPBDABFBMBF : public ::System::Object
{
public:
	::MoleMole::UIGeneralTutorialTipsRowWidgetController* DCFGPKLKLCF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAMLDHLHAL_CPBDABFBMBF__CTOR_OFFSET))(this);
	}

	::System::Boolean NCJFFHFKCEJ(::System::Int32 HCJHCKFKHEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMAMLDHLHAL_CPBDABFBMBF_NCJFFHFKCEJ_OFFSET))(this, HCJHCKFKHEC);
	}

	::System::Void KMBDKCDHBIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAMLDHLHAL_CPBDABFBMBF_KMBDKCDHBIO_OFFSET))(this);
	}
};
