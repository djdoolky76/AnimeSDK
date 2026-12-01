#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGHFAFOCKGA_PBKMKLEMPOP.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/CPIJKEEAPCJ.h"
#include "unitysdk/LGHFAFOCKGA_BCBIHAHECBO.h"
#include "unitysdk/PGPHNDKECPO.h"

class CHFILPEBKCH;
class COMMDCPELCK;
class FBCFALGICJB;
class IPKDHFFDGAF;
class MKMHAOJFAGM;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T1, typename T2> class KCIJJHEEDEC_2;

#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_ADDAVATARFIGHTUNIT_OFFSET UNITYSDK_OFFSET(0x16BD3810)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_FLUSHIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x16BD27D0)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_GET_ISINFORCEUPDATEMUSTLOGOUTSTATE_OFFSET UNITYSDK_OFFSET(0x16BD1ED0)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_MARKFORCEUPDATEMUSTLOGOUT_OFFSET UNITYSDK_OFFSET(0x16BD1EF0)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16BD2650)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x16BD1F30)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_SET_ISINFORCEUPDATEMUSTLOGOUTSTATE_OFFSET UNITYSDK_OFFSET(0x16BD1EE0)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_STOREAVATARABILITYSPECIAL_OFFSET UNITYSDK_OFFSET(0x16BD3D20)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_STORENONAVATARABILITYSPECIALENTRY_OFFSET UNITYSDK_OFFSET(0x16BD4230)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_SYNCPOSAUTH_OFFSET UNITYSDK_OFFSET(0x16BD3110)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPDATEABILITYSPECIALCHANGEDDATA_OFFSET UNITYSDK_OFFSET(0x16BD3550)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPDATEDUNGEONABILITYSPECIALCHANGEDDATA_OFFSET UNITYSDK_OFFSET(0x16BD4520)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPDATENONAVATARENTITYABILITYSPECIALCHANGEDDATA_OFFSET UNITYSDK_OFFSET(0x16BD4010)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPDATEREPORTAVATARPROPERTIES_OFFSET UNITYSDK_OFFSET(0x16BD2350)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPDATESYNC_OFFSET UNITYSDK_OFFSET(0x16BD2120)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPDATEUPLOAD_OFFSET UNITYSDK_OFFSET(0x16BD2040)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPLOADBIGSCENEFIGHTUNIT_OFFSET UNITYSDK_OFFSET(0x16BD2910)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPLOADDUNGEONABILITYSPECIALS_OFFSET UNITYSDK_OFFSET(0x16BD2FE0)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPLOADENTITYABILITYSPECIALS_OFFSET UNITYSDK_OFFSET(0x16BD2D40)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x16BD48A0)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x16BD4760)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16BD48E0)
#define MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x16BD4970)

namespace MoleMole
{
	inline static constexpr unsigned int BigSceneUpdateSeverDataSubSystem_TypeDefinitionIndex = 69090;

	class BigSceneUpdateSeverDataSubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BigSceneUpdateSeverDataSubSystem_TypeDefinitionIndex)->GetStaticField(0x13BA0);
		}
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::FBCFALGICJB*>* _pendingEntitySpecials; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _avatarIDToAvatarFightUnitIndexCache; // 0x18
		::COMMDCPELCK* _req; // 0x20
		::IPKDHFFDGAF* _pendingDungeonSpecialsReq; // 0x28
		::System::Single _uploadIntervalSeconds; // 0x30
		::System::Boolean _IsInForceUpdateMustLogoutState_k__BackingField; // 0x34
		::System::Byte _padding0[0x3];
		::System::Single _uploadTimer; // 0x38
		::System::Single _reportPropertiesTimer; // 0x3C
		::System::Single _syncTimer; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsInForceUpdateMustLogoutState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_GET_ISINFORCEUPDATEMUSTLOGOUTSTATE_OFFSET))(this);
		}

		::System::Void set_IsInForceUpdateMustLogoutState(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_SET_ISINFORCEUPDATEMUSTLOGOUTSTATE_OFFSET))(this, value);
		}

		::System::Void MarkForceUpdateMustLogout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_MARKFORCEUPDATEMUSTLOGOUT_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void FlushImmediate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_FLUSHIMMEDIATE_OFFSET))(this);
		}

		::System::Void UpdateReportAvatarProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPDATEREPORTAVATARPROPERTIES_OFFSET))(this);
		}

		::System::Void UpdateUpload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPDATEUPLOAD_OFFSET))(this);
		}

		::System::Void UpdateSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPDATESYNC_OFFSET))(this);
		}

		::System::Void UploadBigSceneFightUnit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPLOADBIGSCENEFIGHTUNIT_OFFSET))(this);
		}

		::System::Void UpdateAbilitySpecialChangedData(::PGPHNDKECPO asKey, ::CPIJKEEAPCJ asValue)
		{
			return ((::System::Void(*)(::PVOID, ::PGPHNDKECPO, ::CPIJKEEAPCJ))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPDATEABILITYSPECIALCHANGEDDATA_OFFSET))(this, asKey, asValue);
		}

		::System::Void AddAvatarFightUnit(::PGPHNDKECPO key, ::CPIJKEEAPCJ value, ::MoleMole::Battle::Entity* avatar)
		{
			return ((::System::Void(*)(::PVOID, ::PGPHNDKECPO, ::CPIJKEEAPCJ, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_ADDAVATARFIGHTUNIT_OFFSET))(this, key, value, avatar);
		}

		static ::System::Void StoreAvatarAbilitySpecial(::KCIJJHEEDEC_2<::System::String*, ::MKMHAOJFAGM*>* abilities, ::PGPHNDKECPO key, ::CPIJKEEAPCJ value, ::System::Int32& intVal, ::System::String*& strVal)
		{
			return ((::System::Void(*)(::KCIJJHEEDEC_2<::System::String*, ::MKMHAOJFAGM*>*, ::PGPHNDKECPO, ::CPIJKEEAPCJ, ::System::Int32&, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_STOREAVATARABILITYSPECIAL_OFFSET))(abilities, key, value, intVal, strVal);
		}

		::System::Void UpdateNonAvatarEntityAbilitySpecialChangedData(::System::UInt32 runtimeID, ::System::String* abilityName, ::System::String* specialName, ::LGHFAFOCKGA_PBKMKLEMPOP varType, ::LGHFAFOCKGA_BCBIHAHECBO varValue)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*, ::LGHFAFOCKGA_PBKMKLEMPOP, ::LGHFAFOCKGA_BCBIHAHECBO))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPDATENONAVATARENTITYABILITYSPECIALCHANGEDDATA_OFFSET))(this, runtimeID, abilityName, specialName, varType, varValue);
		}

		::System::Void UploadEntityAbilitySpecials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPLOADENTITYABILITYSPECIALS_OFFSET))(this);
		}

		::System::Void UpdateDungeonAbilitySpecialChangedData(::MoleMole::Config::EntityType entityType, ::System::String* abilityName, ::System::String* specialName, ::LGHFAFOCKGA_PBKMKLEMPOP varType, ::LGHFAFOCKGA_BCBIHAHECBO varValue)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EntityType, ::System::String*, ::System::String*, ::LGHFAFOCKGA_PBKMKLEMPOP, ::LGHFAFOCKGA_BCBIHAHECBO))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPDATEDUNGEONABILITYSPECIALCHANGEDDATA_OFFSET))(this, entityType, abilityName, specialName, varType, varValue);
		}

		::System::Void UploadDungeonAbilitySpecials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_UPLOADDUNGEONABILITYSPECIALS_OFFSET))(this);
		}

		static ::System::Void StoreNonAvatarAbilitySpecialEntry(::KCIJJHEEDEC_2<::System::String*, ::CHFILPEBKCH*>* abilitySpecialMap, ::System::String* abilityName, ::System::String* specialName, ::LGHFAFOCKGA_PBKMKLEMPOP varType, ::LGHFAFOCKGA_BCBIHAHECBO varValue)
		{
			return ((::System::Void(*)(::KCIJJHEEDEC_2<::System::String*, ::CHFILPEBKCH*>*, ::System::String*, ::System::String*, ::LGHFAFOCKGA_PBKMKLEMPOP, ::LGHFAFOCKGA_BCBIHAHECBO))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_STORENONAVATARABILITYSPECIALENTRY_OFFSET))(abilitySpecialMap, abilityName, specialName, varType, varValue);
		}

		static ::System::Void SyncPosAuth()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM_SYNCPOSAUTH_OFFSET))();
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEUPDATESEVERDATASUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
