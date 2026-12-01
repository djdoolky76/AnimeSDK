#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EntityDieCheckType.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define KFMANACNDAG_HAPDNDLAECM_IJHPFEGCCKI_OFFSET UNITYSDK_OFFSET(0x15B4CD30)
#define KFMANACNDAG_HAPDNDLAECM__CTOR_OFFSET UNITYSDK_OFFSET(0x15B4CD20)

inline static constexpr unsigned int KFMANACNDAG_HAPDNDLAECM_TypeDefinitionIndex = 62455;

class KFMANACNDAG_HAPDNDLAECM : public ::System::Object
{
public:
	::MoleMole::FlowCanvas::Nodes::EntityDieCheckType FFHHKJIMFMC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_HAPDNDLAECM__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* IJHPFEGCCKI(::System::UInt32 MPDBHONIBDF)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KFMANACNDAG_HAPDNDLAECM_IJHPFEGCCKI_OFFSET))(this, MPDBHONIBDF);
	}
};
