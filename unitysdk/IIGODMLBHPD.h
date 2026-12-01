#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOBJFJGMLFH.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class MMJBHPLHKIB;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IIGODMLBHPD_MMDLGPBDPOM_OFFSET UNITYSDK_OFFSET(0x169A4F10)
#define IIGODMLBHPD_OBHOMOCKCOO_OFFSET UNITYSDK_OFFSET(0x169A4C90)
#define IIGODMLBHPD__CTOR_OFFSET UNITYSDK_OFFSET(0x169A4B20)

inline static constexpr unsigned int IIGODMLBHPD_TypeDefinitionIndex = 45237;

class IIGODMLBHPD : public ::EOBJFJGMLFH
{
public:
	::System::Collections::Generic::HashSet_1<::MoleMole::InputLogicEventType>* PPGMEGLNMGN; // 0x10

	::System::Void _ctor(::Il2CppArray<::MoleMole::InputLogicEventType>* HOIKDANIPMM)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::MoleMole::InputLogicEventType>*))((::PBYTE)hIl2Cpp + IIGODMLBHPD__CTOR_OFFSET))(this, HOIKDANIPMM);
	}

	::System::Boolean OBHOMOCKCOO(::MMJBHPLHKIB* HEIOCNHEOIL, ::MoleMole::InputActionEvent FIKIHDFBCFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MMJBHPLHKIB*, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + IIGODMLBHPD_OBHOMOCKCOO_OFFSET))(this, HEIOCNHEOIL, FIKIHDFBCFP);
	}

	::System::Boolean MMDLGPBDPOM(::MMJBHPLHKIB* JHCNJMPAMGC, ::MoleMole::InputActionEvent HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MMJBHPLHKIB*, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + IIGODMLBHPD_MMDLGPBDPOM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
