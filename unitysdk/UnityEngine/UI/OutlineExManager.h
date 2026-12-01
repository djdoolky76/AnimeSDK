#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccessArray.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI { class OutlineEx; }

#define UNITYENGINE_UI_OUTLINEEXMANAGER_COMPLETEJOB_OFFSET UNITYSDK_OFFSET(0x1D0FFB10)
#define UNITYENGINE_UI_OUTLINEEXMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D100D50)
#define UNITYENGINE_UI_OUTLINEEXMANAGER_ENSURECAPACITY_OFFSET UNITYSDK_OFFSET(0x1D0FFE60)
#define UNITYENGINE_UI_OUTLINEEXMANAGER_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1D0FF820)
#define UNITYENGINE_UI_OUTLINEEXMANAGER_MARKPENDINGSETMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0x1D100500)
#define UNITYENGINE_UI_OUTLINEEXMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0x1D0FF8A0)
#define UNITYENGINE_UI_OUTLINEEXMANAGER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1D1001F0)
#define UNITYENGINE_UI_OUTLINEEXMANAGER_UPDATESYNC_OFFSET UNITYSDK_OFFSET(0x1D100870)
#define UNITYENGINE_UI_OUTLINEEXMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D1005B0)
#define UNITYENGINE_UI_OUTLINEEXMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D101080)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int OutlineExManager_TypeDefinitionIndex = 48278;

	class OutlineExManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::UI::OutlineEx*>** StaticGet_s_Items()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UI::OutlineEx*>**)Il2CppClass::FromTypeDefinitionIndex(OutlineExManager_TypeDefinitionIndex)->GetStaticField(0x43020);
		}
		static ::Unity::Collections::NativeArray_1<::System::Object*>* StaticGet_s_Data()
		{
			return (::Unity::Collections::NativeArray_1<::System::Object*>*)Il2CppClass::FromTypeDefinitionIndex(OutlineExManager_TypeDefinitionIndex)->GetStaticField(0x103C0);
		}
		static ::UnityEngine::Jobs::TransformAccessArray* StaticGet_s_Transforms()
		{
			return (::UnityEngine::Jobs::TransformAccessArray*)Il2CppClass::FromTypeDefinitionIndex(OutlineExManager_TypeDefinitionIndex)->GetStaticField(0x103D0);
		}
		static ::System::Boolean* StaticGet_EnableJob()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OutlineExManager_TypeDefinitionIndex)->GetStaticField(0x103D8);
		}
		static ::System::Boolean* StaticGet_s_JobScheduled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OutlineExManager_TypeDefinitionIndex)->GetStaticField(0x103D9);
		}
		static ::Unity::Collections::NativeArray_1<::System::Int32>* StaticGet_s_Results()
		{
			return (::Unity::Collections::NativeArray_1<::System::Int32>*)Il2CppClass::FromTypeDefinitionIndex(OutlineExManager_TypeDefinitionIndex)->GetStaticField(0x103E0);
		}
		static ::Unity::Jobs::JobHandle* StaticGet_s_JobHandle()
		{
			return (::Unity::Jobs::JobHandle*)Il2CppClass::FromTypeDefinitionIndex(OutlineExManager_TypeDefinitionIndex)->GetStaticField(0x103F0);
		}
		// static const ::System::Int32 kNotRegistered = -0x1; // 0x0
		// static const ::System::Int32 kFlagMaterialDirty = 0x1; // 0x0
		// static const ::System::Int32 kFlagVerticesDirty = 0x2; // 0x0
		// static const ::System::Int32 kFlagBits = 0x2; // 0x0
		// static const ::System::Int32 kFlagMask = 0x3; // 0x0
		// static const ::System::Int32 kInitCapacity = 0x40; // 0x0
		// static const ::System::Int32 kSyncThreshold = 0x14; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Int32 get_Count()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXMANAGER_GET_COUNT_OFFSET))();
		}

		static ::System::Void Register(::UnityEngine::UI::OutlineEx* outline)
		{
			return ((::System::Void(*)(::UnityEngine::UI::OutlineEx*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXMANAGER_REGISTER_OFFSET))(outline);
		}

		static ::System::Void Unregister(::UnityEngine::UI::OutlineEx* outline)
		{
			return ((::System::Void(*)(::UnityEngine::UI::OutlineEx*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXMANAGER_UNREGISTER_OFFSET))(outline);
		}

		static ::System::Void MarkPendingSetMaterialDirty(::UnityEngine::UI::OutlineEx* outline)
		{
			return ((::System::Void(*)(::UnityEngine::UI::OutlineEx*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXMANAGER_MARKPENDINGSETMATERIALDIRTY_OFFSET))(outline);
		}

		static ::System::Void Update()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXMANAGER_UPDATE_OFFSET))();
		}

		static ::System::Void CompleteJob()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXMANAGER_COMPLETEJOB_OFFSET))();
		}

		static ::System::Void UpdateSync()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXMANAGER_UPDATESYNC_OFFSET))();
		}

		static ::System::Void Dispose()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXMANAGER_DISPOSE_OFFSET))();
		}

		static ::System::Void EnsureCapacity(::System::Int32 required)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXMANAGER_ENSURECAPACITY_OFFSET))(required);
		}
	};
}
