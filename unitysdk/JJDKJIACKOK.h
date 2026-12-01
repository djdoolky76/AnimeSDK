#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class PointerClickForwarder; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JJDKJIACKOK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x163C9AB0)
#define JJDKJIACKOK__CTOR_OFFSET UNITYSDK_OFFSET(0x163C9AA0)

inline static constexpr unsigned int JJDKJIACKOK_TypeDefinitionIndex = 64641;

class JJDKJIACKOK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::PointerClickForwarder*>* FPJDFAKDBIP; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::MoleMole::PointerClickForwarder*>* MIJNPDBPBNI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::PointerClickForwarder*>*))((::PBYTE)hIl2Cpp + JJDKJIACKOK__CTOR_OFFSET))(this, MIJNPDBPBNI);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJDKJIACKOK_DISPOSE_OFFSET))(this);
	}
};
