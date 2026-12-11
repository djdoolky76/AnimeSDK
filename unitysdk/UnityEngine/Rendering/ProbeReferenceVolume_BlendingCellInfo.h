#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class ProbeReferenceVolume_CellInfo; }

#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x14CA4950)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_COMPARETO_OFFSET UNITYSDK_OFFSET(0x14CA4910)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_FORCEREUPLOAD_OFFSET UNITYSDK_OFFSET(0x14C9C720)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_ISUPTODATE_OFFSET UNITYSDK_OFFSET(0x14CA37E0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_MARKUPTODATE_OFFSET UNITYSDK_OFFSET(0x14CA3120)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_PRIORITIZE_OFFSET UNITYSDK_OFFSET(0x14C9E780)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_SHOULDPRIORITIZE_OFFSET UNITYSDK_OFFSET(0x14CA3130)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_SHOULDREUPLOAD_OFFSET UNITYSDK_OFFSET(0x14C98D60)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA4990)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeReferenceVolume_BlendingCellInfo_TypeDefinitionIndex = 54234;

	class ProbeReferenceVolume_BlendingCellInfo : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* chunkList; // 0x10
		::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo* cellInfo; // 0x18
		::System::Single blendingFactor; // 0x20
		::System::Single streamingScore; // 0x24
		::System::Boolean blending; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO__CTOR_OFFSET))(this);
		}

		::System::Int32 CompareTo(::UnityEngine::Rendering::ProbeReferenceVolume_BlendingCellInfo* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_BlendingCellInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_CLEAR_OFFSET))(this);
		}

		::System::Void MarkUpToDate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_MARKUPTODATE_OFFSET))(this);
		}

		::System::Boolean IsUpToDate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_ISUPTODATE_OFFSET))(this);
		}

		::System::Void ForceReupload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_FORCEREUPLOAD_OFFSET))(this);
		}

		::System::Boolean ShouldReupload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_SHOULDREUPLOAD_OFFSET))(this);
		}

		::System::Void Prioritize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_PRIORITIZE_OFFSET))(this);
		}

		::System::Boolean ShouldPrioritize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDINGCELLINFO_SHOULDPRIORITIZE_OFFSET))(this);
		}
	};
}
