#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOBJFJGMLFH.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class MMJBHPLHKIB;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MCBBDMFFJCK_MMDLGPBDPOM_OFFSET UNITYSDK_OFFSET(0x156496C0)
#define MCBBDMFFJCK_OBHOMOCKCOO_OFFSET UNITYSDK_OFFSET(0x156491E0)
#define MCBBDMFFJCK__CTOR_OFFSET UNITYSDK_OFFSET(0x15649060)

inline static constexpr unsigned int MCBBDMFFJCK_TypeDefinitionIndex = 83172;

class MCBBDMFFJCK : public ::EOBJFJGMLFH
{
public:
	::System::Collections::Generic::HashSet_1<::MoleMole::InputLogicEventType>* JIAKKFBIHIF; // 0x10
	::System::Collections::Generic::HashSet_1<::MoleMole::InputLogicEventType>* LHAOKJNKDBK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCBBDMFFJCK__CTOR_OFFSET))(this);
	}

	::System::Boolean OBHOMOCKCOO(::MMJBHPLHKIB* HEIOCNHEOIL, ::MoleMole::InputActionEvent FIKIHDFBCFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MMJBHPLHKIB*, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MCBBDMFFJCK_OBHOMOCKCOO_OFFSET))(this, HEIOCNHEOIL, FIKIHDFBCFP);
	}

	::System::Boolean MMDLGPBDPOM(::MMJBHPLHKIB* JHCNJMPAMGC, ::MoleMole::InputActionEvent HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MMJBHPLHKIB*, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MCBBDMFFJCK_MMDLGPBDPOM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
