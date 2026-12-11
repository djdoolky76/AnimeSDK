#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/DictionaryDisplayOptions.h"

namespace System { class String; }

#define A8BA6A7BB830E0B2__CTOR_OFFSET UNITYSDK_OFFSET(0x13D181D0)

inline static constexpr unsigned int A8BA6A7BB830E0B2_TypeDefinitionIndex = 60011;

class A8BA6A7BB830E0B2 : public ::System::Attribute
{
public:
	::System::String* EBD8179FBF3D9F8D; // 0x10
	::System::String* B29A103E64D79E81; // 0x18
	::System::Boolean B15D713FE78EAD24; // 0x20
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::EditorAttr::DictionaryDisplayOptions E18080EC1628DB67; // 0x24
	::System::Single B2ABC85B748950B5; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8BA6A7BB830E0B2__CTOR_OFFSET))(this);
	}
};
