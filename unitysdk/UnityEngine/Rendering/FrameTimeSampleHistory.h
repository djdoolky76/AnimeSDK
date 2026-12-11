#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/FrameTimeSample.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY_ADD_OFFSET UNITYSDK_OFFSET(0x14CAD3B0)
#define UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY_CLEAR_OFFSET UNITYSDK_OFFSET(0x14CADF30)
#define UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY_COMPUTEAGGREGATEVALUES_OFFSET UNITYSDK_OFFSET(0x14CAD450)
#define UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY_DISCARDOLDSAMPLES_OFFSET UNITYSDK_OFFSET(0x14CAD340)
#define UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CADD50)
#define UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY__COMPUTEAGGREGATEVALUES_G__FOREACHSAMPLEMEMBER_12_0_OFFSET UNITYSDK_OFFSET(0x14CADC20)
#define UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x14CADCF0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int FrameTimeSampleHistory_TypeDefinitionIndex = 54286;

	class FrameTimeSampleHistory : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::Single, ::System::Single, ::System::Single>** StaticGet_s_SampleValueMin()
		{
			return (::System::Func_3<::System::Single, ::System::Single, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(FrameTimeSampleHistory_TypeDefinitionIndex)->GetStaticField(0x284A0, 2);
		}
		static ::System::Func_3<::System::Single, ::System::Single, ::System::Single>** StaticGet_s_SampleValueCountValid()
		{
			return (::System::Func_3<::System::Single, ::System::Single, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(FrameTimeSampleHistory_TypeDefinitionIndex)->GetStaticField(0x284A8, 2);
		}
		static ::System::Func_3<::System::Single, ::System::Single, ::System::Single>** StaticGet_s_SampleValueEnsureValid()
		{
			return (::System::Func_3<::System::Single, ::System::Single, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(FrameTimeSampleHistory_TypeDefinitionIndex)->GetStaticField(0x284B0, 2);
		}
		static ::System::Func_3<::System::Single, ::System::Single, ::System::Single>** StaticGet_s_SampleValueMax()
		{
			return (::System::Func_3<::System::Single, ::System::Single, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(FrameTimeSampleHistory_TypeDefinitionIndex)->GetStaticField(0x284B8, 2);
		}
		static ::System::Func_3<::System::Single, ::System::Single, ::System::Single>** StaticGet_s_SampleValueAdd()
		{
			return (::System::Func_3<::System::Single, ::System::Single, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(FrameTimeSampleHistory_TypeDefinitionIndex)->GetStaticField(0x284C0, 2);
		}
		static ::System::Func_3<::System::Single, ::System::Single, ::System::Single>** StaticGet_s_SampleValueDivide()
		{
			return (::System::Func_3<::System::Single, ::System::Single, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(FrameTimeSampleHistory_TypeDefinitionIndex)->GetStaticField(0x284C8, 2);
		}
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::FrameTimeSample>* m_Samples; // 0x10
		::UnityEngine::Rendering::FrameTimeSample SampleMax; // 0x18
		::UnityEngine::Rendering::FrameTimeSample SampleMin; // 0x30
		::UnityEngine::Rendering::FrameTimeSample SampleAverage; // 0x48

		::System::Void _ctor(::System::Int32 A797D328F2D1133D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY__CTOR_OFFSET))(this, A797D328F2D1133D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY__CCTOR_OFFSET))();
		}

		::System::Void DiscardOldSamples(::System::Int32 E0991D3084CDD5FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY_DISCARDOLDSAMPLES_OFFSET))(this, E0991D3084CDD5FD);
		}

		::System::Void Add(::UnityEngine::Rendering::FrameTimeSample E325E37C21B2C016)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::FrameTimeSample))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY_ADD_OFFSET))(this, E325E37C21B2C016);
		}

		::System::Void ComputeAggregateValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY_COMPUTEAGGREGATEVALUES_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY_CLEAR_OFFSET))(this);
		}

		static ::System::Void _ComputeAggregateValues_g__ForEachSampleMember_12_0(::UnityEngine::Rendering::FrameTimeSample& A17A79BB84D0FD3B, ::UnityEngine::Rendering::FrameTimeSample E325E37C21B2C016, ::System::Func_3<::System::Single, ::System::Single, ::System::Single>* FED501E57977C463)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::FrameTimeSample&, ::UnityEngine::Rendering::FrameTimeSample, ::System::Func_3<::System::Single, ::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FRAMETIMESAMPLEHISTORY__COMPUTEAGGREGATEVALUES_G__FOREACHSAMPLEMEMBER_12_0_OFFSET))(A17A79BB84D0FD3B, E325E37C21B2C016, FED501E57977C463);
		}
	};
}
