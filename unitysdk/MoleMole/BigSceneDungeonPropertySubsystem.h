#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBCFBBCFLLP.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/HFHKPBEEKAL.h"
#include "unitysdk/HKLPAHHODNJ.h"

class EKCJEJOJHFL;
class MMKPFHFJHAG;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_ADDPERSISTFACTOR_OFFSET UNITYSDK_OFFSET(0x15EF7D40)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_APPLYINSTANTDELTA_OFFSET UNITYSDK_OFFSET(0x15EF8120)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_CLEARPROPERTIES_OFFSET UNITYSDK_OFFSET(0x15EF9180)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_FLUSHPENDINGSYNC_OFFSET UNITYSDK_OFFSET(0x1AAEFD30)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_GETALLDEBUGCONTRIBUTIONS_OFFSET UNITYSDK_OFFSET(0x15EF88E0)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_INITPROPERTIES_OFFSET UNITYSDK_OFFSET(0x15EF8AD0)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x15EF8A50)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15EF9110)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_ONDUNGEONPROPERTYSYNCNEEDED_OFFSET UNITYSDK_OFFSET(0x1AAF0040)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_ONFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x15EF9080)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x15EF8EB0)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_POPPROPERTYRATIOSBYTAG_OFFSET UNITYSDK_OFFSET(0x15EF83B0)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_PUSHPROPERTYRATIO_OFFSET UNITYSDK_OFFSET(0x15EF8270)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_REGISTERVALUECHANGEDLISTENER_OFFSET UNITYSDK_OFFSET(0x15EF8600)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_REMOVEPERSISTFACTORSBYTAG_OFFSET UNITYSDK_OFFSET(0x15EF8000)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_REMOVEPERSISTFACTOR_OFFSET UNITYSDK_OFFSET(0x15EF7EA0)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_TICKPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1AAEFB20)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_TICKSYNC_OFFSET UNITYSDK_OFFSET(0x1AAEFCA0)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_TRYGETPROPERTYMAXVALUE_OFFSET UNITYSDK_OFFSET(0x15EF7C10)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_TRYGETPROPERTYRATIO_OFFSET UNITYSDK_OFFSET(0x15EF84D0)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_TRYGETPROPERTYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x15EF7AD0)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_TRYGETPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0x15EF7970)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_UNREGISTERVALUECHANGEDLISTENER_OFFSET UNITYSDK_OFFSET(0x15EF8770)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AAF01F0)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AAF00B0)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1AAF0230)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1AAF02C0)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___BASE_ONFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1AAF0350)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1AAF03F0)

namespace MoleMole
{
	inline static constexpr unsigned int BigSceneDungeonPropertySubsystem_TypeDefinitionIndex = 69212;

	class BigSceneDungeonPropertySubsystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BigSceneDungeonPropertySubsystem_TypeDefinitionIndex)->GetStaticField(0xFCA0);
		}
		// static const ::System::Single SyncInterval; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _pendingSyncCache; // 0x10
		::System::Collections::Generic::Dictionary_2<::PBCFBBCFLLP, ::MMKPFHFJHAG*>* _properties; // 0x18
		::System::Single _syncTimer; // 0x20
		::System::Single _syncInterval; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Boolean TryGetPropertyValue(::PBCFBBCFLLP type, ::System::Single& value)
		{
			return ((::System::Boolean(*)(::PVOID, ::PBCFBBCFLLP, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_TRYGETPROPERTYVALUE_OFFSET))(this, type, value);
		}

		::System::Boolean TryGetPropertySnapshot(::PBCFBBCFLLP type, ::HFHKPBEEKAL& value)
		{
			return ((::System::Boolean(*)(::PVOID, ::PBCFBBCFLLP, ::HFHKPBEEKAL&))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_TRYGETPROPERTYSNAPSHOT_OFFSET))(this, type, value);
		}

		::System::Boolean TryGetPropertyMaxValue(::PBCFBBCFLLP type, ::System::Single& value)
		{
			return ((::System::Boolean(*)(::PVOID, ::PBCFBBCFLLP, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_TRYGETPROPERTYMAXVALUE_OFFSET))(this, type, value);
		}

		::HKLPAHHODNJ AddPersistFactor(::PBCFBBCFLLP type, ::System::String* tag, ::System::Single deltaRate, ::System::Single duration)
		{
			return ((::HKLPAHHODNJ(*)(::PVOID, ::PBCFBBCFLLP, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_ADDPERSISTFACTOR_OFFSET))(this, type, tag, deltaRate, duration);
		}

		::System::Void RemovePersistFactor(::PBCFBBCFLLP type, ::HKLPAHHODNJ handle)
		{
			return ((::System::Void(*)(::PVOID, ::PBCFBBCFLLP, ::HKLPAHHODNJ))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_REMOVEPERSISTFACTOR_OFFSET))(this, type, handle);
		}

		::System::Void RemovePersistFactorsByTag(::PBCFBBCFLLP type, ::System::String* tag)
		{
			return ((::System::Void(*)(::PVOID, ::PBCFBBCFLLP, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_REMOVEPERSISTFACTORSBYTAG_OFFSET))(this, type, tag);
		}

		::System::Void ApplyInstantDelta(::PBCFBBCFLLP type, ::System::String* tag, ::System::Single delta, ::System::Boolean skipRatio)
		{
			return ((::System::Void(*)(::PVOID, ::PBCFBBCFLLP, ::System::String*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_APPLYINSTANTDELTA_OFFSET))(this, type, tag, delta, skipRatio);
		}

		::System::Void PushPropertyRatio(::PBCFBBCFLLP type, ::System::String* tag, ::System::Single ratioValue)
		{
			return ((::System::Void(*)(::PVOID, ::PBCFBBCFLLP, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_PUSHPROPERTYRATIO_OFFSET))(this, type, tag, ratioValue);
		}

		::System::Void PopPropertyRatiosByTag(::PBCFBBCFLLP type, ::System::String* tag)
		{
			return ((::System::Void(*)(::PVOID, ::PBCFBBCFLLP, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_POPPROPERTYRATIOSBYTAG_OFFSET))(this, type, tag);
		}

		::System::Boolean TryGetPropertyRatio(::PBCFBBCFLLP type, ::System::Single& ratio)
		{
			return ((::System::Boolean(*)(::PVOID, ::PBCFBBCFLLP, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_TRYGETPROPERTYRATIO_OFFSET))(this, type, ratio);
		}

		::System::Void RegisterValueChangedListener(::PBCFBBCFLLP type, ::System::Action_2<::System::Single, ::System::Single>* listener)
		{
			return ((::System::Void(*)(::PVOID, ::PBCFBBCFLLP, ::System::Action_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_REGISTERVALUECHANGEDLISTENER_OFFSET))(this, type, listener);
		}

		::System::Void UnregisterValueChangedListener(::PBCFBBCFLLP type, ::System::Action_2<::System::Single, ::System::Single>* listener)
		{
			return ((::System::Void(*)(::PVOID, ::PBCFBBCFLLP, ::System::Action_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_UNREGISTERVALUECHANGEDLISTENER_OFFSET))(this, type, listener);
		}

		::System::Collections::Generic::List_1<::EKCJEJOJHFL*>* GetAllDebugContributions(::PBCFBBCFLLP type)
		{
			return ((::System::Collections::Generic::List_1<::EKCJEJOJHFL*>*(*)(::PVOID, ::PBCFBBCFLLP))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_GETALLDEBUGCONTRIBUTIONS_OFFSET))(this, type);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnFixedUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_ONFIXEDUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void InitProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_INITPROPERTIES_OFFSET))(this);
		}

		::System::Void ClearProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_CLEARPROPERTIES_OFFSET))(this);
		}

		::System::Void TickProperties(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_TICKPROPERTIES_OFFSET))(this, deltaTime);
		}

		::System::Void TickSync(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_TICKSYNC_OFFSET))(this, deltaTime);
		}

		::System::Void FlushPendingSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_FLUSHPENDINGSYNC_OFFSET))(this);
		}

		::System::Void OnDungeonPropertySyncNeeded(::PBCFBBCFLLP propertyType, ::System::Int32 currentValue)
		{
			return ((::System::Void(*)(::PVOID, ::PBCFBBCFLLP, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM_ONDUNGEONPROPERTYSYNCNEEDED_OFFSET))(this, propertyType, currentValue);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnFixedUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___BASE_ONFIXEDUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
