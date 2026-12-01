#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLDBJEEPBKB_PAGNENGNCHM__CTOR_OFFSET UNITYSDK_OFFSET(0x16BB64C0)

inline static constexpr unsigned int MLDBJEEPBKB_PAGNENGNCHM_TypeDefinitionIndex = 91864;

class MLDBJEEPBKB_PAGNENGNCHM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* DNMMOKBJMNM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDBJEEPBKB_PAGNENGNCHM__CTOR_OFFSET))(this);
	}
};
