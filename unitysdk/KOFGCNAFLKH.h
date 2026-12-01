#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define KOFGCNAFLKH_BJMHNDEICJK_OFFSET UNITYSDK_OFFSET(0x17E90F50)
#define KOFGCNAFLKH_HPIJNLOBOOI_OFFSET UNITYSDK_OFFSET(0x17E90FE0)
#define KOFGCNAFLKH__CTOR_OFFSET UNITYSDK_OFFSET(0x17E90ED0)

inline static constexpr unsigned int KOFGCNAFLKH_TypeDefinitionIndex = 47564;

class KOFGCNAFLKH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KOFGCNAFLKH*>* IGIEAABDOKD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFGCNAFLKH__CTOR_OFFSET))(this);
	}

	::KOFGCNAFLKH* BJMHNDEICJK(::KOFGCNAFLKH* HJONGEBNAHE)
	{
		return ((::KOFGCNAFLKH*(*)(::PVOID, ::KOFGCNAFLKH*))((::PBYTE)hIl2Cpp + KOFGCNAFLKH_BJMHNDEICJK_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Int32 HPIJNLOBOOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFGCNAFLKH_HPIJNLOBOOI_OFFSET))(this);
	}
};
