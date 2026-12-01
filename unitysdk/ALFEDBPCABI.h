#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define ALFEDBPCABI_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15B06B10)
#define ALFEDBPCABI__CTOR_OFFSET UNITYSDK_OFFSET(0x15B06AB0)

inline static constexpr unsigned int ALFEDBPCABI_TypeDefinitionIndex = 39601;

class ALFEDBPCABI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* BODCNHFJFIJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFEDBPCABI__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFEDBPCABI_OCBKAGJIFII_OFFSET))(this);
	}
};
