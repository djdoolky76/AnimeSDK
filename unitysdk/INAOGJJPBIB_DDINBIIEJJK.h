#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define INAOGJJPBIB_DDINBIIEJJK__CTOR_OFFSET UNITYSDK_OFFSET(0x19D28600)

inline static constexpr unsigned int INAOGJJPBIB_DDINBIIEJJK_TypeDefinitionIndex = 73048;

class INAOGJJPBIB_DDINBIIEJJK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* GBHIOJNDKEM; // 0x10
	::System::Int32 DJIFCJOLKGM; // 0x18
	::System::Int32 CKMOFPHACOJ; // 0x1C
	::System::Int32 ELMAOPIPKEG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAOGJJPBIB_DDINBIIEJJK__CTOR_OFFSET))(this);
	}
};
