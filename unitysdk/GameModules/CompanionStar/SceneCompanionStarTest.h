#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStaratHomeCfg.h"

namespace GameModules::CompanionStar { class SceneCompanionStarTest_OrbitDebugEntry; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ADDORBITENTRY_OFFSET UNITYSDK_OFFSET(0xB1D1510)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_AWAKE_OFFSET UNITYSDK_OFFSET(0xB1D1EB0)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_CLEARSTAR_OFFSET UNITYSDK_OFFSET(0xB1D0A40)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_CREATEDEFAULTENTRY_OFFSET UNITYSDK_OFFSET(0xB1D0AE0)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ENSUREDEFAULTENTRY_OFFSET UNITYSDK_OFFSET(0xB1D1D40)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_GETNEXTORBITID_OFFSET UNITYSDK_OFFSET(0xB1D0860)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_GET_SHOWTIME_OFFSET UNITYSDK_OFFSET(0xB1D0A30)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_HASDUPLICATEORBITIDS_OFFSET UNITYSDK_OFFSET(0xB1D1100)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB1D1B40)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB1D0700)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB1D1F60)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_TRYFILLENTRYFROMORBITCFG_OFFSET UNITYSDK_OFFSET(0xB1D0C30)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_TRYGETORBITCFGBYINDEX_OFFSET UNITYSDK_OFFSET(0xB1D1670)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xB1D1CA0)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xB1D12E0)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int SceneCompanionStarTest_TypeDefinitionIndex = 6605;

	class SceneCompanionStarTest : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::GameModules::CompanionStar::SceneCompanionStarTest** StaticGet_instance()
		{
			return (::GameModules::CompanionStar::SceneCompanionStarTest**)Il2CppClass::FromTypeDefinitionIndex(SceneCompanionStarTest_TypeDefinitionIndex)->GetStaticField(0xBC00, 2);
		}
		::System::Collections::Generic::List_1<::System::Object*>* orbitEntries; // 0x20
		::System::Boolean localTime; // 0x28
		::System::Boolean offsetTime; // 0x29
		::System::Byte _padding0[0x2];
		::System::Single time; // 0x2C
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _syncedOrbitIds; // 0x30
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _activeOrbitIds; // 0x38
		::System::Collections::Generic::List_1<::System::UInt32>* _delayRemoveOrbitIds; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ONDISABLE_OFFSET))(this);
		}

		::System::UInt32 GetNextOrbitId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_GETNEXTORBITID_OFFSET))(this);
		}

		::System::Boolean get_ShowTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_GET_SHOWTIME_OFFSET))(this);
		}

		::System::Void ClearStar()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_CLEARSTAR_OFFSET))(this);
		}

		static ::GameModules::CompanionStar::SceneCompanionStarTest_OrbitDebugEntry* CreateDefaultEntry(::System::UInt32 F845B15DC33F6598)
		{
			return ((::GameModules::CompanionStar::SceneCompanionStarTest_OrbitDebugEntry*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_CREATEDEFAULTENTRY_OFFSET))(F845B15DC33F6598);
		}

		::System::Boolean HasDuplicateOrbitIds()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_HASDUPLICATEORBITIDS_OFFSET))(this);
		}

		::System::Void AddOrbitEntry()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ADDORBITENTRY_OFFSET))(this);
		}

		static ::System::Boolean TryGetOrbitCfgByIndex(::System::UInt32 E3A3E97789507F6A, ::miHoYo::HYG::ExcelData::BStaratHomeCfg& A9FF222B598023D1)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::ExcelData::BStaratHomeCfg&))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_TRYGETORBITCFGBYINDEX_OFFSET))(E3A3E97789507F6A, A9FF222B598023D1);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_UPDATE_OFFSET))(this);
		}

		::System::Void EnsureDefaultEntry()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ENSUREDEFAULTENTRY_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ONENABLE_OFFSET))(this);
		}

		static ::System::Boolean TryFillEntryFromOrbitCfg(::GameModules::CompanionStar::SceneCompanionStarTest_OrbitDebugEntry* A01AB0D7C9C0C53B)
		{
			return ((::System::Boolean(*)(::GameModules::CompanionStar::SceneCompanionStarTest_OrbitDebugEntry*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_TRYFILLENTRYFROMORBITCFG_OFFSET))(A01AB0D7C9C0C53B);
		}
	};
}
