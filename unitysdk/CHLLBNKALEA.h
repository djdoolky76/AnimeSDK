#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::HollowChessboard { class RenderSequenceBase; }

#define CHLLBNKALEA_BMBKICMGHDA_OFFSET UNITYSDK_OFFSET(0x129706A0)
#define CHLLBNKALEA__CTOR_OFFSET UNITYSDK_OFFSET(0x129706E0)

inline static constexpr unsigned int CHLLBNKALEA_TypeDefinitionIndex = 87273;

class CHLLBNKALEA : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::RenderSequenceBase* DFDDPGJGCFF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLLBNKALEA__CTOR_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::RenderSequenceBase* BMBKICMGHDA()
	{
		return ((::MoleMole::HollowChessboard::RenderSequenceBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLLBNKALEA_BMBKICMGHDA_OFFSET))(this);
	}
};
