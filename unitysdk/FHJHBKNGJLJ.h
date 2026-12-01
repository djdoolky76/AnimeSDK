#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FHJHBKNGJLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15CD8940)

inline static constexpr unsigned int FHJHBKNGJLJ_TypeDefinitionIndex = 52819;

class FHJHBKNGJLJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* MKGDNCCICON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJHBKNGJLJ__CTOR_OFFSET))(this);
	}
};
