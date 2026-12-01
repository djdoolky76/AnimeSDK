#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardEffectEventBase.h"

#define MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDEFFECTUPDATEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17540)

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int HollowChessboardEffectUpdateEvent_TypeDefinitionIndex = 62220;

	class HollowChessboardEffectUpdateEvent : public ::MoleMole::HollowChessboard::HollowChessboardEffectEventBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDEFFECTUPDATEEVENT__CTOR_OFFSET))(this);
		}
	};
}
