#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Experimental::Rendering { class XRPass; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT_ADDCAMERA_OFFSET UNITYSDK_OFFSET(0x14CBBDB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT_ADDPASS_OFFSET UNITYSDK_OFFSET(0x14CBBF00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT_CLEAR_OFFSET UNITYSDK_OFFSET(0x14CBBCB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT_GETACTIVEPASSES_OFFSET UNITYSDK_OFFSET(0x14CBBC10)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT_LOGDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x14CBBFF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT_RECONFIGUREPASS_OFFSET UNITYSDK_OFFSET(0x14CBBFD0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT__CTOR_OFFSET UNITYSDK_OFFSET(0x14CBBC20)

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int XRLayout_TypeDefinitionIndex = 54360;

	class XRLayout : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::Camera*, ::UnityEngine::Experimental::Rendering::XRPass*>>* m_ActivePasses; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::Camera*, ::UnityEngine::Experimental::Rendering::XRPass*>>* GetActivePasses()
		{
			return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::Camera*, ::UnityEngine::Experimental::Rendering::XRPass*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT_GETACTIVEPASSES_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT_CLEAR_OFFSET))(this);
		}

		::System::Void AddCamera(::UnityEngine::Camera* F5E5245F24835D14, ::System::Boolean B8F8114493AA8910)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT_ADDCAMERA_OFFSET))(this, F5E5245F24835D14, B8F8114493AA8910);
		}

		::System::Void AddPass(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Experimental::Rendering::XRPass* A12DE1F76B2EFDC5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Experimental::Rendering::XRPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT_ADDPASS_OFFSET))(this, F5E5245F24835D14, A12DE1F76B2EFDC5);
		}

		::System::Void ReconfigurePass(::UnityEngine::Experimental::Rendering::XRPass* A12DE1F76B2EFDC5, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::XRPass*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT_RECONFIGUREPASS_OFFSET))(this, A12DE1F76B2EFDC5, F5E5245F24835D14);
		}

		::System::Void LogDebugInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRLAYOUT_LOGDEBUGINFO_OFFSET))(this);
		}
	};
}
