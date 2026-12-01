#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_CHESSEFFECTBASELIST__CTOR_OFFSET UNITYSDK_OFFSET(0x1C12A750)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowChessboard_ChessEffectBaseList_TypeDefinitionIndex = 88393;

	class ConfigHollowChessboard_ChessEffectBaseList : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* List; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_CHESSEFFECTBASELIST__CTOR_OFFSET))(this);
		}
	};
}
