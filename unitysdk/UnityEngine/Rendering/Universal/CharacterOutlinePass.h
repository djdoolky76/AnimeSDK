#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/AttachmentDescriptor.h"

namespace System { class String; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class CharacterOutlinePassData; }
namespace UnityEngine::Rendering::Universal { class CharacterOutlinePassSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS_CREATEATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x14EFC240)
#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS_RECORDPASS_OFFSET UNITYSDK_OFFSET(0x14EFC840)
#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14EFC230)
#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS_SUBPASSES_OFFSET UNITYSDK_OFFSET(0x14EFC6B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFD000)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CharacterOutlinePass_TypeDefinitionIndex = 48388;

	class CharacterOutlinePass
	{
	public:
		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::Universal::CharacterOutlinePassSettings* BD0512B7DB2AAB3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::CharacterOutlinePassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, BD0512B7DB2AAB3E);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::CharacterOutlinePassSettings* BD0512B7DB2AAB3E, ::UnityEngine::Rendering::Universal::RenderPassEvent F77112AAC5F71230)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CharacterOutlinePassSettings*, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS_SETUP_OFFSET))(this, BD0512B7DB2AAB3E, F77112AAC5F71230);
		}

		::System::Void CreateAttachments(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::CharacterOutlinePassData* AB574096EC6CB492, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor>& B6F00493429FE827, ::System::Int32& F3A8F48A39B81216)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::CharacterOutlinePassData*, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS_CREATEATTACHMENTS_OFFSET))(this, EFF8DE3240CAF48C, AB574096EC6CB492, B6F00493429FE827, F3A8F48A39B81216);
		}

		::System::Void SubPasses(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::CharacterOutlinePassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::CharacterOutlinePassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS_SUBPASSES_OFFSET))(this, EFF8DE3240CAF48C, AB574096EC6CB492);
		}

		::System::Void RecordPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder& FFBFD5E0390522F2, ::UnityEngine::Rendering::Universal::CharacterOutlinePassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder&, ::UnityEngine::Rendering::Universal::CharacterOutlinePassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS_RECORDPASS_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB, FFBFD5E0390522F2, AB574096EC6CB492);
		}
	};
}
