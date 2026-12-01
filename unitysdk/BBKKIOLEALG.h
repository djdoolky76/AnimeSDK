#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHHKJEJEDBJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class BBIMPACGOEO;
class MMJBHPLHKIB;

#define BBKKIOLEALG_FNMJKCLJEGO_OFFSET UNITYSDK_OFFSET(0x17DC0A80)
#define BBKKIOLEALG_NPOALKICHOH_OFFSET UNITYSDK_OFFSET(0x17DC0A20)
#define BBKKIOLEALG__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC0A70)

inline static constexpr unsigned int BBKKIOLEALG_TypeDefinitionIndex = 88652;

class BBKKIOLEALG : public ::System::Object
{
public:
	::LHHKJEJEDBJ LBFACBNEFGD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBKKIOLEALG__CTOR_OFFSET))(this);
	}

	::System::Boolean NPOALKICHOH(::MMJBHPLHKIB* HEIOCNHEOIL, ::BBIMPACGOEO* AHHFNNJPPEE)
	{
		return ((::System::Boolean(*)(::PVOID, ::MMJBHPLHKIB*, ::BBIMPACGOEO*))((::PBYTE)hIl2Cpp + BBKKIOLEALG_NPOALKICHOH_OFFSET))(this, HEIOCNHEOIL, AHHFNNJPPEE);
	}

	::System::Boolean FNMJKCLJEGO(::MMJBHPLHKIB* HEIOCNHEOIL, ::MoleMole::InputActionEvent LKJHCNNEONL, ::System::Int32& ODIOJNMJPCJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MMJBHPLHKIB*, ::MoleMole::InputActionEvent, ::System::Int32&))((::PBYTE)hIl2Cpp + BBKKIOLEALG_FNMJKCLJEGO_OFFSET))(this, HEIOCNHEOIL, LKJHCNNEONL, ODIOJNMJPCJ);
	}
};
