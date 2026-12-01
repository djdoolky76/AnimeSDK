#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KAMHGNDKCNI_MBFHEMICDHM__CTOR_OFFSET UNITYSDK_OFFSET(0x17F0CCB0)

inline static constexpr unsigned int KAMHGNDKCNI_MBFHEMICDHM_TypeDefinitionIndex = 94658;

class KAMHGNDKCNI_MBFHEMICDHM : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* OBNFIHCNAEO; // 0x10
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_MBFHEMICDHM__CTOR_OFFSET))(this);
	}
};
