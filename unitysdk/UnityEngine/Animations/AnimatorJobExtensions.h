#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Animations/PropertyStreamHandle.h"
#include "unitysdk/UnityEngine/Animations/TransformSceneHandle.h"
#include "unitysdk/UnityEngine/Animations/TransformStreamHandle.h"

namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_BINDSCENETRANSFORM_OFFSET UNITYSDK_OFFSET(0x1501B8A0)
#define UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_BINDSTREAMPROPERTY_1_OFFSET UNITYSDK_OFFSET(0x1501B9A0)
#define UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_BINDSTREAMPROPERTY_OFFSET UNITYSDK_OFFSET(0x1501B950)
#define UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_BINDSTREAMTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1501B8F0)
#define UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_INTERNALBINDSCENETRANSFORM_OFFSET UNITYSDK_OFFSET(0x1501B8D0)
#define UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_INTERNALBINDSTREAMPROPERTY_OFFSET UNITYSDK_OFFSET(0x1501B8E0)
#define UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_INTERNALBINDSTREAMTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1501B940)

namespace UnityEngine::Animations
{
	inline static constexpr unsigned int AnimatorJobExtensions_TypeDefinitionIndex = 59879;

	class AnimatorJobExtensions : public ::System::Object
	{
	public:
		static ::UnityEngine::Animations::TransformSceneHandle BindSceneTransform(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::UnityEngine::Animations::TransformSceneHandle(*)(::UnityEngine::Animator*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_BINDSCENETRANSFORM_OFFSET))(A8C06055CE674334, FC109E6EB61D841E);
		}

		static ::System::Void InternalBindStreamProperty(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::Transform* FC109E6EB61D841E, ::System::Type* F001312809ED3B48, ::System::String* E4A14B299BA7D990, ::System::Boolean AE11D4BB98F95922, ::UnityEngine::Animations::PropertyStreamHandle& BB16245EDF485586)
		{
			return ((::System::Void(*)(::UnityEngine::Animator*, ::UnityEngine::Transform*, ::System::Type*, ::System::String*, ::System::Boolean, ::UnityEngine::Animations::PropertyStreamHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_INTERNALBINDSTREAMPROPERTY_OFFSET))(A8C06055CE674334, FC109E6EB61D841E, F001312809ED3B48, E4A14B299BA7D990, AE11D4BB98F95922, BB16245EDF485586);
		}

		static ::UnityEngine::Animations::TransformStreamHandle BindStreamTransform(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::UnityEngine::Animations::TransformStreamHandle(*)(::UnityEngine::Animator*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_BINDSTREAMTRANSFORM_OFFSET))(A8C06055CE674334, FC109E6EB61D841E);
		}

		static ::System::Void InternalBindSceneTransform(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Animations::TransformSceneHandle& FC49CA940637DC6D)
		{
			return ((::System::Void(*)(::UnityEngine::Animator*, ::UnityEngine::Transform*, ::UnityEngine::Animations::TransformSceneHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_INTERNALBINDSCENETRANSFORM_OFFSET))(A8C06055CE674334, FC109E6EB61D841E, FC49CA940637DC6D);
		}

		static ::UnityEngine::Animations::PropertyStreamHandle BindStreamProperty(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::Transform* FC109E6EB61D841E, ::System::Type* F001312809ED3B48, ::System::String* E4A14B299BA7D990, ::System::Boolean AE11D4BB98F95922)
		{
			return ((::UnityEngine::Animations::PropertyStreamHandle(*)(::UnityEngine::Animator*, ::UnityEngine::Transform*, ::System::Type*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_BINDSTREAMPROPERTY_OFFSET))(A8C06055CE674334, FC109E6EB61D841E, F001312809ED3B48, E4A14B299BA7D990, AE11D4BB98F95922);
		}

		static ::System::Void InternalBindStreamTransform(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Animations::TransformStreamHandle& FDC70C5045F52E61)
		{
			return ((::System::Void(*)(::UnityEngine::Animator*, ::UnityEngine::Transform*, ::UnityEngine::Animations::TransformStreamHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_INTERNALBINDSTREAMTRANSFORM_OFFSET))(A8C06055CE674334, FC109E6EB61D841E, FDC70C5045F52E61);
		}

		static ::UnityEngine::Animations::PropertyStreamHandle BindStreamProperty_1(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::Transform* FC109E6EB61D841E, ::System::Type* F001312809ED3B48, ::System::String* E4A14B299BA7D990)
		{
			return ((::UnityEngine::Animations::PropertyStreamHandle(*)(::UnityEngine::Animator*, ::UnityEngine::Transform*, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATORJOBEXTENSIONS_BINDSTREAMPROPERTY_1_OFFSET))(A8C06055CE674334, FC109E6EB61D841E, F001312809ED3B48, E4A14B299BA7D990);
		}
	};
}
