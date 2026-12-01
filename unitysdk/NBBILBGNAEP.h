#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define NBBILBGNAEP_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x137B7F20)
#define NBBILBGNAEP_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x137B7F10)
#define NBBILBGNAEP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x137B7E90)
#define NBBILBGNAEP_ONENABLE_OFFSET UNITYSDK_OFFSET(0x137B7E50)
#define NBBILBGNAEP__CTOR_OFFSET UNITYSDK_OFFSET(0x137B7ED0)

inline static constexpr unsigned int NBBILBGNAEP_TypeDefinitionIndex = 39268;

class NBBILBGNAEP
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* PGAJBEOHLGE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBILBGNAEP__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBILBGNAEP_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBILBGNAEP_ONDISABLE_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBILBGNAEP_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBILBGNAEP_ALNPHNFEABH_OFFSET))(this);
	}
};
