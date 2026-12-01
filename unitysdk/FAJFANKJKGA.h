#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAJFANKJKGA__CTOR_OFFSET UNITYSDK_OFFSET(0x16D63410)

inline static constexpr unsigned int FAJFANKJKGA_TypeDefinitionIndex = 65747;

class FAJFANKJKGA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>* CEIAKBCCGAJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJFANKJKGA__CTOR_OFFSET))(this);
	}
};
