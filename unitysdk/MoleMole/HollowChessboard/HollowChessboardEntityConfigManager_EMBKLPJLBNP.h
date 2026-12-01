#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER_EMBKLPJLBNP_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1648C2F0)
#define MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER_EMBKLPJLBNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1648C2E0)

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int HollowChessboardEntityConfigManager_EMBKLPJLBNP_TypeDefinitionIndex = 96471;

	class HollowChessboardEntityConfigManager_EMBKLPJLBNP : public ::System::Object
	{
	public:
		::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
		::System::String* BEPHKLCCNAF; // 0x18
		::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
		::System::Single CMAMOLLCAJB; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER_EMBKLPJLBNP__CTOR_OFFSET))(this);
		}

		::System::Void EPOHBLMEBHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER_EMBKLPJLBNP_EPOHBLMEBHH_OFFSET))(this);
		}
	};
}
