#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define PIPELINECAMERA_CAMERASEQUENCE_CAMERASEQUENCECONTEXTVARIABLEACCESSORREGISTRY_ENSUREINITIALIZEDSLOW_OFFSET UNITYSDK_OFFSET(0x20B880C0)
#define PIPELINECAMERA_CAMERASEQUENCE_CAMERASEQUENCECONTEXTVARIABLEACCESSORREGISTRY_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0x20B88070)
#define PIPELINECAMERA_CAMERASEQUENCE_CAMERASEQUENCECONTEXTVARIABLEACCESSORREGISTRY_FINDINITIALIZERTYPE_OFFSET UNITYSDK_OFFSET(0x20B882A0)
#define PIPELINECAMERA_CAMERASEQUENCE_CAMERASEQUENCECONTEXTVARIABLEACCESSORREGISTRY_MARKINITIALIZED_OFFSET UNITYSDK_OFFSET(0x20B884C0)

namespace PipelineCamera::CameraSequence
{
	inline static constexpr unsigned int CameraSequenceContextVariableAccessorRegistry_TypeDefinitionIndex = 37520;

	class CameraSequenceContextVariableAccessorRegistry : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet__initialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CameraSequenceContextVariableAccessorRegistry_TypeDefinitionIndex)->GetStaticField(0x9710);
		}
		// static const ::System::String* InitializerTypeName; // 0x0
		// static const ::System::String* EnsureInitializedMethodName; // 0x0

		static ::System::Void EnsureInitialized()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIPELINECAMERA_CAMERASEQUENCE_CAMERASEQUENCECONTEXTVARIABLEACCESSORREGISTRY_ENSUREINITIALIZED_OFFSET))();
		}

		static ::System::Void EnsureInitializedSlow()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIPELINECAMERA_CAMERASEQUENCE_CAMERASEQUENCECONTEXTVARIABLEACCESSORREGISTRY_ENSUREINITIALIZEDSLOW_OFFSET))();
		}

		static ::System::Void MarkInitialized()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIPELINECAMERA_CAMERASEQUENCE_CAMERASEQUENCECONTEXTVARIABLEACCESSORREGISTRY_MARKINITIALIZED_OFFSET))();
		}

		static ::System::Type* FindInitializerType()
		{
			return ((::System::Type*(*)())((::PBYTE)hIl2Cpp + PIPELINECAMERA_CAMERASEQUENCE_CAMERASEQUENCECONTEXTVARIABLEACCESSORREGISTRY_FINDINITIALIZERTYPE_OFFSET))();
		}
	};
}
