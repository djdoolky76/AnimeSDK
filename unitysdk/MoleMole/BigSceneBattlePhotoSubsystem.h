#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLCKAJAFLLD.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_CLEARACTIVEREGISTRATION_OFFSET UNITYSDK_OFFSET(0x14F9A420)
#define MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_CLEARBATTLEPHOTOTARGETGROUP_OFFSET UNITYSDK_OFFSET(0x14F9A4B0)
#define MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x14F9A250)
#define MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14F9A2C0)
#define MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_REGISTER_OFFSET UNITYSDK_OFFSET(0x14F9A530)
#define MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_UNREGISTER_1_OFFSET UNITYSDK_OFFSET(0x14F9A920)
#define MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x14F9A7B0)
#define MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14F9AA90)
#define MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x14F9AAF0)
#define MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14F9AB80)

namespace MoleMole
{
	inline static constexpr unsigned int BigSceneBattlePhotoSubsystem_TypeDefinitionIndex = 82594;

	class BigSceneBattlePhotoSubsystem
	{
	public:
		::MLCKAJAFLLD _activeHandle; // 0x10
		::System::UInt32 _activeIdentifier; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::MLCKAJAFLLD Register(::System::UInt32 identifier, ::System::Collections::Generic::List_1<::System::Int32>* targetGroupID)
		{
			return ((::MLCKAJAFLLD(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_REGISTER_OFFSET))(this, identifier, targetGroupID);
		}

		::System::Void Unregister(::MLCKAJAFLLD handle)
		{
			return ((::System::Void(*)(::PVOID, ::MLCKAJAFLLD))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_UNREGISTER_OFFSET))(this, handle);
		}

		::System::Void Unregister_1(::System::UInt32 identifier)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_UNREGISTER_1_OFFSET))(this, identifier);
		}

		::System::Void ClearActiveRegistration()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_CLEARACTIVEREGISTRATION_OFFSET))(this);
		}

		static ::System::Void ClearBattlePhotoTargetGroup()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM_CLEARBATTLEPHOTOTARGETGROUP_OFFSET))();
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEBATTLEPHOTOSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}
	};
}
