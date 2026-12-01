#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define JHDMLGJCCCK_BJMHNDEICJK_OFFSET UNITYSDK_OFFSET(0x1627B190)
#define JHDMLGJCCCK_BNIHIHNBHPO_OFFSET UNITYSDK_OFFSET(0x1627B130)
#define JHDMLGJCCCK_HPIJNLOBOOI_OFFSET UNITYSDK_OFFSET(0x1627B140)
#define JHDMLGJCCCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1627B0B0)

inline static constexpr unsigned int JHDMLGJCCCK_TypeDefinitionIndex = 59522;

class JHDMLGJCCCK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JHDMLGJCCCK*>* IGIEAABDOKD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDMLGJCCCK__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JHDMLGJCCCK*>* BNIHIHNBHPO()
	{
		return ((::System::Collections::Generic::List_1<::JHDMLGJCCCK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDMLGJCCCK_BNIHIHNBHPO_OFFSET))(this);
	}

	::System::Int32 HPIJNLOBOOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDMLGJCCCK_HPIJNLOBOOI_OFFSET))(this);
	}

	::JHDMLGJCCCK* BJMHNDEICJK(::JHDMLGJCCCK* HJONGEBNAHE)
	{
		return ((::JHDMLGJCCCK*(*)(::PVOID, ::JHDMLGJCCCK*))((::PBYTE)hIl2Cpp + JHDMLGJCCCK_BJMHNDEICJK_OFFSET))(this, HJONGEBNAHE);
	}
};
