#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameActionBase.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EBF79D725E04127C_FB69388605927650_OFFSET UNITYSDK_OFFSET(0xCE5B190)
#define EBF79D725E04127C__CTOR_OFFSET UNITYSDK_OFFSET(0xCE5B320)

inline static constexpr unsigned int EBF79D725E04127C_TypeDefinitionIndex = 16510;

class EBF79D725E04127C : public ::miHoYo::HYG::MultiplayerGames::GameActionBase
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::MultiplayerGames::GameActionBase*>* B05A85882D237674; // 0x10

	::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::MultiplayerGames::GameActionBase*>* B914E65A8AF61346)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::MultiplayerGames::GameActionBase*>*))((::PBYTE)hIl2Cpp + EBF79D725E04127C__CTOR_OFFSET))(this, B914E65A8AF61346);
	}

	::System::Void FB69388605927650()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBF79D725E04127C_FB69388605927650_OFFSET))(this);
	}
};
