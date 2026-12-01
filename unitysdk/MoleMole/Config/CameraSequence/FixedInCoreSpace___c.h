#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }
namespace PipelineCamera::CameraSequence { class FixedInCorePolicy; }

#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FIXEDINCORESPACE___C_FLMCCMGCLFB_OFFSET UNITYSDK_OFFSET(0x10877290)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FIXEDINCORESPACE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x10877240)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FIXEDINCORESPACE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x10877280)

namespace MoleMole::Config::CameraSequence
{
	inline static constexpr unsigned int FixedInCoreSpace___c_TypeDefinitionIndex = 81011;

	class FixedInCoreSpace___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FixedInCoreSpace___c_TypeDefinitionIndex)->GetStaticField(0x41A90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FIXEDINCORESPACE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FIXEDINCORESPACE___C__CTOR_OFFSET))(this);
		}

		::PipelineCamera::WorldBasicCameraData FLMCCMGCLFB(::PipelineCamera::CameraSequence::FixedInCorePolicy* CHFJNKIPPIG, ::System::Single NBEGCDAHBFN, ::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraSequence::FixedInCorePolicy*, ::System::Single, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FIXEDINCORESPACE___C_FLMCCMGCLFB_OFFSET))(this, CHFJNKIPPIG, NBEGCDAHBFN, JFOCNGJBBPF);
		}
	};
}
