#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/ICKMCGHHCAF.h"

namespace MoleMole { class InLevelAvatarDataItem; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_FINDPARTNERAVATARENTITYBYROBOTID_OFFSET UNITYSDK_OFFSET(0x18D15670)
#define MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_GET_LOADEDROBOTIDS_OFFSET UNITYSDK_OFFSET(0x18D14BE0)
#define MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_ISPENDING_OFFSET UNITYSDK_OFFSET(0x18D16780)
#define MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18D16F90)
#define MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x18D16840)
#define MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_REQUESTLOAD_OFFSET UNITYSDK_OFFSET(0x18D14BF0)
#define MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_REQUESTUNLOAD_OFFSET UNITYSDK_OFFSET(0x18D15860)
#define MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_ROLLBACKMEMBERDATA_OFFSET UNITYSDK_OFFSET(0x18D15D10)
#define MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_SYNCBYROBOTIDS_OFFSET UNITYSDK_OFFSET(0x18D15DA0)
#define MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x18D17190)
#define MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x18D170F0)
#define MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18D171D0)
#define MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x18D17260)

namespace MoleMole
{
	inline static constexpr unsigned int PartnerAvatarDynamicLoadSubSystem_TypeDefinitionIndex = 42935;

	class PartnerAvatarDynamicLoadSubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(PartnerAvatarDynamicLoadSubSystem_TypeDefinitionIndex)->GetStaticField(0x15410);
		}
		::System::Collections::Generic::HashSet_1<::System::Int32>* _loadedRobotIDs; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* _pending; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::IReadOnlyCollection_1<::System::Int32>* get_LoadedRobotIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyCollection_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_GET_LOADEDROBOTIDS_OFFSET))(this);
		}

		::System::Void RequestLoad(::ICKMCGHHCAF meta, ::System::Action_1<::MoleMole::Battle::Entity*>* onComplete)
		{
			return ((::System::Void(*)(::PVOID, ::ICKMCGHHCAF, ::System::Action_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_REQUESTLOAD_OFFSET))(this, meta, onComplete);
		}

		::System::Boolean RequestUnload(::System::Int32 robotID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_REQUESTUNLOAD_OFFSET))(this, robotID);
		}

		::System::Void SyncByRobotIDs(::System::Collections::Generic::ICollection_1<::System::Int32>* targetRobotIDs, ::System::Action* onComplete)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::Int32>*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_SYNCBYROBOTIDS_OFFSET))(this, targetRobotIDs, onComplete);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean IsPending(::System::Int32 robotID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_ISPENDING_OFFSET))(this, robotID);
		}

		static ::System::Void RollbackMemberData(::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>* memberList, ::MoleMole::InLevelAvatarDataItem* avatarData)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::MoleMole::InLevelAvatarDataItem*))((::PBYTE)hIl2Cpp + MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_ROLLBACKMEMBERDATA_OFFSET))(memberList, avatarData);
		}

		static ::MoleMole::Battle::Entity* FindPartnerAvatarEntityByRobotID(::System::Int32 robotID)
		{
			return ((::MoleMole::Battle::Entity*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM_FINDPARTNERAVATARENTITYBYROBOTID_OFFSET))(robotID);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PARTNERAVATARDYNAMICLOADSUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
