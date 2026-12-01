#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KPEJGDLFFGH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_CDODONIIFDI_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1648BBD0)
#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_CDODONIIFDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1648BBC0)

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int ConfigChessboardPluginManager_CDODONIIFDI_TypeDefinitionIndex = 45521;

	class ConfigChessboardPluginManager_CDODONIIFDI : public ::System::Object
	{
	public:
		::System::Action_1<::KPEJGDLFFGH*>* KDIGOLHHNFB; // 0x10
		::System::Action* CJOMFDLAFLI; // 0x18
		::System::Int32 IOOINAFEACL; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_CDODONIIFDI__CTOR_OFFSET))(this);
		}

		::System::Void FCOIGNAJIFL(::KPEJGDLFFGH* GCBDDFJMFCD)
		{
			return ((::System::Void(*)(::PVOID, ::KPEJGDLFFGH*))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGCHESSBOARDPLUGINMANAGER_CDODONIIFDI_FCOIGNAJIFL_OFFSET))(this, GCBDDFJMFCD);
		}
	};
}
