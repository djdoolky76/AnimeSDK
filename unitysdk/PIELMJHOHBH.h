#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define PIELMJHOHBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA751C0)

inline static constexpr unsigned int PIELMJHOHBH_TypeDefinitionIndex = 48166;

class PIELMJHOHBH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* CBJKAGHPHGM; // 0x10
	::System::UInt32 FFDFJCPOLOL; // 0x18
	::System::Boolean BBOIGFGOPCN; // 0x1C
	::System::Boolean OACGGJIJOBD; // 0x1D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIELMJHOHBH__CTOR_OFFSET))(this);
	}
};
