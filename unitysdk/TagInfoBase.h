#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TagOrConfigIdInfoBase.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define TAGINFOBASE_GETGRIDSIZE_OFFSET UNITYSDK_OFFSET(0xC735E10)
#define TAGINFOBASE_GETITEMIDSANDSOURCEIDS_OFFSET UNITYSDK_OFFSET(0xC735A40)
#define TAGINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC735EB0)

inline static constexpr unsigned int TagInfoBase_TypeDefinitionIndex = 13996;

class TagInfoBase : public ::TagOrConfigIdInfoBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGINFOBASE__CTOR_OFFSET))(this);
	}

	::System::Void GetItemidsAndSourceIds(::System::Collections::Generic::HashSet_1<::System::UInt32>* A63FBCC5DEB7B49A, ::System::Collections::Generic::HashSet_1<::System::UInt32>* EA19170B1CDD41A8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + TAGINFOBASE_GETITEMIDSANDSOURCEIDS_OFFSET))(this, A63FBCC5DEB7B49A, EA19170B1CDD41A8);
	}

	::UnityEngine::Vector2 GetGridSize()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGINFOBASE_GETGRIDSIZE_OFFSET))(this);
	}
};
