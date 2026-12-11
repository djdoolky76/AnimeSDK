#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_RENDERING_COREMATRIXUTILS_MATRIXTIMESTRANSLATION_OFFSET UNITYSDK_OFFSET(0x14D07BD0)
#define UNITYENGINE_RENDERING_COREMATRIXUTILS_MULTIPLYGENERICORTHOMATRIX_OFFSET UNITYSDK_OFFSET(0x14D08150)
#define UNITYENGINE_RENDERING_COREMATRIXUTILS_MULTIPLYORTHOMATRIXCENTERED_OFFSET UNITYSDK_OFFSET(0x14D07F90)
#define UNITYENGINE_RENDERING_COREMATRIXUTILS_MULTIPLYORTHOMATRIX_OFFSET UNITYSDK_OFFSET(0x14D07C60)
#define UNITYENGINE_RENDERING_COREMATRIXUTILS_MULTIPLYPERSPECTIVEMATRIX_OFFSET UNITYSDK_OFFSET(0x14D08490)
#define UNITYENGINE_RENDERING_COREMATRIXUTILS_MULTIPLYPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x14D08660)
#define UNITYENGINE_RENDERING_COREMATRIXUTILS_TRANSLATIONTIMESMATRIX_OFFSET UNITYSDK_OFFSET(0x14D083A0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CoreMatrixUtils_TypeDefinitionIndex = 54550;

	class CoreMatrixUtils : public ::System::Object
	{
	public:
		static ::System::Void MatrixTimesTranslation(::UnityEngine::Matrix4x4& E17592B06863372A, ::UnityEngine::Vector3 E724B34E9A49C942)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREMATRIXUTILS_MATRIXTIMESTRANSLATION_OFFSET))(E17592B06863372A, E724B34E9A49C942);
		}

		static ::UnityEngine::Matrix4x4 MultiplyOrthoMatrix(::UnityEngine::Matrix4x4 EE1CBD06B8334F29, ::UnityEngine::Matrix4x4 F80D0E884F6BF686, ::System::Boolean F33C4F1710CBC496)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREMATRIXUTILS_MULTIPLYORTHOMATRIX_OFFSET))(EE1CBD06B8334F29, F80D0E884F6BF686, F33C4F1710CBC496);
		}

		static ::System::Void TranslationTimesMatrix(::UnityEngine::Matrix4x4& E17592B06863372A, ::UnityEngine::Vector3 E724B34E9A49C942)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREMATRIXUTILS_TRANSLATIONTIMESMATRIX_OFFSET))(E17592B06863372A, E724B34E9A49C942);
		}

		static ::UnityEngine::Matrix4x4 MultiplyOrthoMatrixCentered(::UnityEngine::Matrix4x4 EE1CBD06B8334F29, ::UnityEngine::Matrix4x4 F80D0E884F6BF686)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREMATRIXUTILS_MULTIPLYORTHOMATRIXCENTERED_OFFSET))(EE1CBD06B8334F29, F80D0E884F6BF686);
		}

		static ::UnityEngine::Matrix4x4 MultiplyPerspectiveMatrix(::UnityEngine::Matrix4x4 B942C2FFBC832AC5, ::UnityEngine::Matrix4x4 F80D0E884F6BF686)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREMATRIXUTILS_MULTIPLYPERSPECTIVEMATRIX_OFFSET))(B942C2FFBC832AC5, F80D0E884F6BF686);
		}

		static ::UnityEngine::Matrix4x4 MultiplyGenericOrthoMatrix(::UnityEngine::Matrix4x4 EE1CBD06B8334F29, ::UnityEngine::Matrix4x4 F80D0E884F6BF686)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREMATRIXUTILS_MULTIPLYGENERICORTHOMATRIX_OFFSET))(EE1CBD06B8334F29, F80D0E884F6BF686);
		}

		static ::UnityEngine::Matrix4x4 MultiplyProjectionMatrix(::UnityEngine::Matrix4x4 AB75A1ECF0D28F42, ::UnityEngine::Matrix4x4 F80D0E884F6BF686, ::System::Boolean E0CD01B90B3C70B1)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREMATRIXUTILS_MULTIPLYPROJECTIONMATRIX_OFFSET))(AB75A1ECF0D28F42, F80D0E884F6BF686, E0CD01B90B3C70B1);
		}
	};
}
