#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_EBKAAAAIBJD_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1AD3AC60)
#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_EBKAAAAIBJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD3AC50)

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int ConfigChessboardPluginManager_EBKAAAAIBJD_TypeDefinitionIndex = 45519;

	class ConfigChessboardPluginManager_EBKAAAAIBJD : public ::System::Object
	{
	public:
		::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
		::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
		::System::String* BEPHKLCCNAF; // 0x20
		::System::Single CMAMOLLCAJB; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_EBKAAAAIBJD__CTOR_OFFSET))(this);
		}

		::System::Void EPOHBLMEBHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_EBKAAAAIBJD_EPOHBLMEBHH_OFFSET))(this);
		}
	};
}
