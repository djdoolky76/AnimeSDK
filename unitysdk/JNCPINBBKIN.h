#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFLJALKJCAH.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JNCPINBBKIN__CTOR_OFFSET UNITYSDK_OFFSET(0x15B36510)

inline static constexpr unsigned int JNCPINBBKIN_TypeDefinitionIndex = 84855;

class JNCPINBBKIN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::GFLJALKJCAH>* BLJEBDAMBMC; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* LINKHDABMPL; // 0x18
	::System::String* KINCBMFBJKH; // 0x20
	::System::Int32 KDJCFECBKDK; // 0x28
	::System::Boolean IKBGKCDEKFJ; // 0x2C
	::System::Boolean NLBFNNEOGFE; // 0x2D
	::System::Byte _padding0[0x2];
	::GFLJALKJCAH EJDMKOIJAIC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCPINBBKIN__CTOR_OFFSET))(this);
	}
};
