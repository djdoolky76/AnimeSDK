#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EICKEBBMHOP.h"

class PBOFHIPNLNH;
namespace MoleMole { class UIGeneralBottomTipsContainerPopWindowController; }
namespace MoleMole { class UIGeneralTutorialTipsRowWidgetController; }
namespace System { class Object; }
namespace System { class String; }

#define NKEKGDJJHAD_CONMCFLKPEK_OFFSET UNITYSDK_OFFSET(0x137DADB0)
#define NKEKGDJJHAD_DPCLDJJDDJJ_OFFSET UNITYSDK_OFFSET(0x137DADA0)
#define NKEKGDJJHAD_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x137DA6E0)
#define NKEKGDJJHAD_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x137DA690)
#define NKEKGDJJHAD_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x137DAC20)
#define NKEKGDJJHAD__CTOR_OFFSET UNITYSDK_OFFSET(0x137DA6A0)

inline static constexpr unsigned int NKEKGDJJHAD_TypeDefinitionIndex = 93490;

class NKEKGDJJHAD : public ::EICKEBBMHOP
{
public:
	::MoleMole::UIGeneralTutorialTipsRowWidgetController* IMAOBPOBLCJ; // 0x30
	::System::String* HNFJEABJODO; // 0x38
	::PBOFHIPNLNH* HDGPMLBDOBM; // 0x40
	::Il2CppArray<::System::Object*>* OLLLLHMPDGI; // 0x48
	::MoleMole::UIGeneralBottomTipsContainerPopWindowController* ELDIKJIFOLI; // 0x50
	::System::Boolean JKEAMDOFNJH; // 0x58

	::System::Void _ctor(::PBOFHIPNLNH* MFHIEHEPABP, ::System::String* FOJMNLKEDKN, ::Il2CppArray<::System::Object*>* HJALHEPKKLO)
	{
		return ((::System::Void(*)(::PVOID, ::PBOFHIPNLNH*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + NKEKGDJJHAD__CTOR_OFFSET))(this, MFHIEHEPABP, FOJMNLKEDKN, HJALHEPKKLO);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEKGDJJHAD_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEKGDJJHAD_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEKGDJJHAD_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void DPCLDJJDDJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEKGDJJHAD_DPCLDJJDDJJ_OFFSET))(this);
	}

	::System::Void CONMCFLKPEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEKGDJJHAD_CONMCFLKPEK_OFFSET))(this);
	}
};
