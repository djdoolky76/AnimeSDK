#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MFDKPLIFDGC__CTOR_OFFSET UNITYSDK_OFFSET(0x16309190)

inline static constexpr unsigned int MFDKPLIFDGC_TypeDefinitionIndex = 97037;

class MFDKPLIFDGC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* OPFDJFOONOP; // 0x10
	::System::UInt32 KLCBHOFJCJE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDKPLIFDGC__CTOR_OFFSET))(this);
	}
};
