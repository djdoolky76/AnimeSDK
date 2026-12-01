#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/MonsterCreateDataAnimatorParam.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define KIBDHDGKCBM__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int KIBDHDGKCBM_TypeDefinitionIndex = 88672;

struct alignas(8) KIBDHDGKCBM
{
	::System::Collections::Generic::List_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* PLONPFDLOAB; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* HGCCFKKJCFL; // 0x18

	::System::Void _ctor(::System::Collections::Generic::List_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* NEHOBPLFCFF, ::System::Collections::Generic::List_1<::System::Int32>* ODDCHHFPFKF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KIBDHDGKCBM__CTOR_OFFSET))(this, NEHOBPLFCFF, ODDCHHFPFKF);
	}
};
