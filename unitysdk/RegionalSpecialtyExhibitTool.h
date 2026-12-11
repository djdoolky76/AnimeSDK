#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A871C3DEFE13DBA4.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define REGIONALSPECIALTYEXHIBITTOOL_ABORTALLLOADINGASYNCJOBS_OFFSET UNITYSDK_OFFSET(0xAAAFDC0)
#define REGIONALSPECIALTYEXHIBITTOOL_LOADASYNC_OFFSET UNITYSDK_OFFSET(0xAAB00B0)
#define REGIONALSPECIALTYEXHIBITTOOL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAAB0DF0)
#define REGIONALSPECIALTYEXHIBITTOOL_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xAAB0550)
#define REGIONALSPECIALTYEXHIBITTOOL_REMOVEDONEASYNCJOBS_OFFSET UNITYSDK_OFFSET(0xAAAFA30)
#define REGIONALSPECIALTYEXHIBITTOOL_START_OFFSET UNITYSDK_OFFSET(0xAAAFF70)
#define REGIONALSPECIALTYEXHIBITTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xAAB0310)
#define REGIONALSPECIALTYEXHIBITTOOL__LOADASYNC_B__9_0_OFFSET UNITYSDK_OFFSET(0xAAB1050)

inline static constexpr unsigned int RegionalSpecialtyExhibitTool_TypeDefinitionIndex = 4030;

class RegionalSpecialtyExhibitTool : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* modelInfos; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* targetBindingPoints; // 0x28
	::System::Collections::Generic::HashSet_1<::A871C3DEFE13DBA4>* asyncLoadingJobs; // 0x30
	::System::Collections::Generic::List_1<::A871C3DEFE13DBA4>* toRemoveDoneJobs; // 0x38
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::UnityEngine::GameObject*>>* loadedPrefabs; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REGIONALSPECIALTYEXHIBITTOOL__CTOR_OFFSET))(this);
	}

	::System::Void RemoveDoneAsyncJobs()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REGIONALSPECIALTYEXHIBITTOOL_REMOVEDONEASYNCJOBS_OFFSET))(this);
	}

	::System::Void AbortAllLoadingAsyncJobs()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REGIONALSPECIALTYEXHIBITTOOL_ABORTALLLOADINGASYNCJOBS_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REGIONALSPECIALTYEXHIBITTOOL_START_OFFSET))(this);
	}

	::System::Void LoadAsync(::System::String* F0AEDE923F33A101, ::UnityEngine::Transform* E1D8B18D39289323)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + REGIONALSPECIALTYEXHIBITTOOL_LOADASYNC_OFFSET))(this, F0AEDE923F33A101, E1D8B18D39289323);
	}

	::System::Void OnLevelPrepare()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REGIONALSPECIALTYEXHIBITTOOL_ONLEVELPREPARE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REGIONALSPECIALTYEXHIBITTOOL_ONDESTROY_OFFSET))(this);
	}

	::System::Void _LoadAsync_b__9_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F56452E267C241F0, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* AB93E7B45ECD7AB5)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + REGIONALSPECIALTYEXHIBITTOOL__LOADASYNC_B__9_0_OFFSET))(this, A558629AC86B2EC8, F56452E267C241F0, E60C781D5FF2FD9B, AB93E7B45ECD7AB5);
	}
};
