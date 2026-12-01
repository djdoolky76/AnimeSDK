#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GNNDJLGONOE__CTOR_OFFSET UNITYSDK_OFFSET(0x15208DE0)

inline static constexpr unsigned int GNNDJLGONOE_TypeDefinitionIndex = 49661;

class GNNDJLGONOE : public ::System::Object
{
public:
	::System::String* LHEDKEJFDOJ; // 0x10
	::System::String* EAACJCBAPDL; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* BPKCOLJJKCB; // 0x20
	::System::Collections::Generic::List_1<::System::UInt32>* GBBIHOHMMOL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNDJLGONOE__CTOR_OFFSET))(this);
	}
};
