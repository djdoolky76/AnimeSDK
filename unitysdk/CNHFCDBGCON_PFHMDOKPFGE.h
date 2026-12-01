#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }

#define CNHFCDBGCON_PFHMDOKPFGE__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int CNHFCDBGCON_PFHMDOKPFGE_TypeDefinitionIndex = 81027;

struct alignas(8) CNHFCDBGCON_PFHMDOKPFGE
{
	::System::Int32 EBBEDBFHHEI; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB; // 0x18

	::System::Void _ctor(::System::Int32 EBBEDBFHHEI, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + CNHFCDBGCON_PFHMDOKPFGE__CTOR_OFFSET))(this, EBBEDBFHHEI, GLOKBHBFPLB);
	}
};
