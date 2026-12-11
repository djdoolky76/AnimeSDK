#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/Rendering/AABB.h"
#include "unitysdk/UnityEngine/Rendering/CPUSharedInstanceFlags.h"
#include "unitysdk/UnityEngine/Rendering/InstanceFlags.h"
#include "unitysdk/UnityEngine/Rendering/SharedInstanceHandle.h"
#include "unitysdk/UnityEngine/Rendering/SmallIntegerArray.h"
#include "unitysdk/UnityEngine/Rendering/TransformUpdateFlags.h"

#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ADDNOGROW_OFFSET UNITYSDK_OFFSET(0xCDD11C0)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ADDUNSAFE_OFFSET UNITYSDK_OFFSET(0xCDD1380)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ADD_OFFSET UNITYSDK_OFFSET(0xCDD17A0)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDD08E0)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ENSUREFREEINSTANCES_OFFSET UNITYSDK_OFFSET(0xCDD1580)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_GETFREEINSTANCESCOUNT_OFFSET UNITYSDK_OFFSET(0xCDD1700)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_GET_INSTANCESCAPACITY_OFFSET UNITYSDK_OFFSET(0xCDD0470)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_GET_INSTANCESLENGTH_OFFSET UNITYSDK_OFFSET(0xCDCFDA0)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_GROW_OFFSET UNITYSDK_OFFSET(0xCDD00D0)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCDD1860)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ISFREEINSTANCEHANDLE_OFFSET UNITYSDK_OFFSET(0xCDD1030)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ISVALIDINDEX_OFFSET UNITYSDK_OFFSET(0xCDCFC80)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ISVALIDINSTANCE_OFFSET UNITYSDK_OFFSET(0xCDD06E0)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_REMOVE_OFFSET UNITYSDK_OFFSET(0xCDD0490)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_SETDEFAULT_OFFSET UNITYSDK_OFFSET(0xCDD0F10)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_SET_INSTANCESCAPACITY_OFFSET UNITYSDK_OFFSET(0xCDD0480)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_SET_INSTANCESLENGTH_OFFSET UNITYSDK_OFFSET(0xCDD06D0)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_SET_OFFSET UNITYSDK_OFFSET(0xCDCFDB0)
#define UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_SHAREDINSTANCETOINDEX_OFFSET UNITYSDK_OFFSET(0xCDCFFE0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CPUSharedInstanceData_TypeDefinitionIndex = 16300;

	struct alignas(8) CPUSharedInstanceData
	{
		// static const ::System::Int32 k_InvalidIndex = -0x1; // 0x0
		// static const ::System::UInt32 k_InvalidLODGroupAndMask = 0xFFFFFFFF; // 0x0
		::Unity::Collections::NativeArray_1<::System::Int32> m_StructData; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeList_1<::System::Int32> m_InstanceIndices; // 0x20
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::SharedInstanceHandle> instances; // 0x28
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> rendererGroupIDs; // 0x38
		::System::Byte _padding2[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::SmallIntegerArray> materialIDArrays; // 0x48
		::System::Byte _padding3[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> meshIDs; // 0x58
		::System::Byte _padding4[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AABB> localAABBs; // 0x68
		::System::Byte _padding5[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::CPUSharedInstanceFlags> flags; // 0x78
		::System::Byte _padding6[0x8];
		::Unity::Collections::NativeArray_1<::System::UInt32> lodGroupAndMasks; // 0x88
		::System::Byte _padding7[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> gameObjectLayers; // 0x98
		::System::Byte _padding8[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> refCounts; // 0xA8

		::System::Boolean IsValidIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ISVALIDINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Set(::UnityEngine::Rendering::SharedInstanceHandle F8485DE5DDA91C0A, ::System::Int32 BFE39AC66BE0D6D8, ::UnityEngine::Rendering::SmallIntegerArray& FC78AE21A9819FDD, ::System::Int32 AA35B02703C485A4, ::UnityEngine::Rendering::AABB& BD0EC85A8D1B6254, ::UnityEngine::Rendering::TransformUpdateFlags B71186EBA6FA35E4, ::UnityEngine::Rendering::InstanceFlags A2007A01FD731D92, ::System::UInt32 ED2FDF86CB114696, ::System::Int32 A1A84FC7BD6D5B0B, ::System::Int32 A8DAF994CB997565)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::SharedInstanceHandle, ::System::Int32, ::UnityEngine::Rendering::SmallIntegerArray&, ::System::Int32, ::UnityEngine::Rendering::AABB&, ::UnityEngine::Rendering::TransformUpdateFlags, ::UnityEngine::Rendering::InstanceFlags, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_SET_OFFSET))(this, F8485DE5DDA91C0A, BFE39AC66BE0D6D8, FC78AE21A9819FDD, AA35B02703C485A4, BD0EC85A8D1B6254, B71186EBA6FA35E4, A2007A01FD731D92, ED2FDF86CB114696, A1A84FC7BD6D5B0B, A8DAF994CB997565);
		}

		::System::Void Grow(::System::Int32 E58DB35282FB150E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_GROW_OFFSET))(this, E58DB35282FB150E);
		}

		::System::Void Remove(::UnityEngine::Rendering::SharedInstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::SharedInstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_REMOVE_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Boolean IsValidInstance(::UnityEngine::Rendering::SharedInstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::SharedInstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ISVALIDINSTANCE_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_DISPOSE_OFFSET))(this);
		}

		::System::Void SetDefault(::UnityEngine::Rendering::SharedInstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::SharedInstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_SETDEFAULT_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Boolean IsFreeInstanceHandle(::UnityEngine::Rendering::SharedInstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::SharedInstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ISFREEINSTANCEHANDLE_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void AddNoGrow(::UnityEngine::Rendering::SharedInstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::SharedInstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ADDNOGROW_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void EnsureFreeInstances(::System::Int32 BBB496CF7190BD97)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ENSUREFREEINSTANCES_OFFSET))(this, BBB496CF7190BD97);
		}

		::System::Void set_instancesLength(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_SET_INSTANCESLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Add(::UnityEngine::Rendering::SharedInstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::SharedInstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ADD_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void set_instancesCapacity(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_SET_INSTANCESCAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AddUnsafe(::UnityEngine::Rendering::SharedInstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::SharedInstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_ADDUNSAFE_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Int32 get_instancesLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_GET_INSTANCESLENGTH_OFFSET))(this);
		}

		::System::Void Initialize(::System::Int32 ABFD199EA2549322)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_INITIALIZE_OFFSET))(this, ABFD199EA2549322);
		}

		::System::Int32 GetFreeInstancesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_GETFREEINSTANCESCOUNT_OFFSET))(this);
		}

		::System::Int32 get_instancesCapacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_GET_INSTANCESCAPACITY_OFFSET))(this);
		}

		::System::Int32 SharedInstanceToIndex(::UnityEngine::Rendering::SharedInstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::SharedInstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUSHAREDINSTANCEDATA_SHAREDINSTANCETOINDEX_OFFSET))(this, F8485DE5DDA91C0A);
		}
	};
}
