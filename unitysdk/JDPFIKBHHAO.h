#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EICKEBBMHOP.h"

namespace MoleMole { class UIMainCityGeneralTipsWidgetController; }
namespace MoleMole { class UIMainCityGeneralTipsWidgetController_Context; }
namespace System { class String; }

#define JDPFIKBHHAO_CONMCFLKPEK_OFFSET UNITYSDK_OFFSET(0x1486B7B0)
#define JDPFIKBHHAO_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1486B2B0)
#define JDPFIKBHHAO_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1486B150)
#define JDPFIKBHHAO_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x1486B630)
#define JDPFIKBHHAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1486B160)

inline static constexpr unsigned int JDPFIKBHHAO_TypeDefinitionIndex = 62839;

class JDPFIKBHHAO : public ::EICKEBBMHOP
{
public:
	// static const ::System::String* PLKJOHODLAB; // 0x0
	::MoleMole::UIMainCityGeneralTipsWidgetController_Context* CKBOMHMGDEE; // 0x30
	::MoleMole::UIMainCityGeneralTipsWidgetController* IMAOBPOBLCJ; // 0x38

	::System::Void _ctor(::System::String* GJAIDBBKNBF, ::System::Boolean DBAMNFMKKLE, ::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JDPFIKBHHAO__CTOR_OFFSET))(this, GJAIDBBKNBF, DBAMNFMKKLE, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDPFIKBHHAO_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDPFIKBHHAO_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDPFIKBHHAO_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void CONMCFLKPEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDPFIKBHHAO_CONMCFLKPEK_OFFSET))(this);
	}
};
