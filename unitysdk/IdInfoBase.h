#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TagOrConfigIdInfoBase.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IDINFOBASE_GETITEMIDSANDSOURCEIDS_OFFSET UNITYSDK_OFFSET(0xBECF940)
#define IDINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xBECF930)

inline static constexpr unsigned int IdInfoBase_TypeDefinitionIndex = 11087;

class IdInfoBase : public ::TagOrConfigIdInfoBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDINFOBASE__CTOR_OFFSET))(this);
	}

	::System::Void GetItemidsAndSourceIds(::System::Collections::Generic::HashSet_1<::System::UInt32>* A63FBCC5DEB7B49A, ::System::Collections::Generic::HashSet_1<::System::UInt32>* EA19170B1CDD41A8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + IDINFOBASE_GETITEMIDSANDSOURCEIDS_OFFSET))(this, A63FBCC5DEB7B49A, EA19170B1CDD41A8);
	}
};
