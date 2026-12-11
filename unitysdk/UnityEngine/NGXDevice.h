#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/DLSSQuality.h"
#include "unitysdk/UnityEngine/DLSSContextCreateInfo.h"
#include "unitysdk/UnityEngine/DLSSOptimalSettings.h"

namespace System { class String; }
namespace UnityEngine { class DLSSContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_NGXDEVICE_CREATEDLSSCONTEXT_IMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x15066BF0)
#define UNITYENGINE_NGXDEVICE_CREATEDLSSCONTEXT_IMPL_OFFSET UNITYSDK_OFFSET(0x15066BD0)
#define UNITYENGINE_NGXDEVICE_CREATEDLSSCONTEXT_OFFSET UNITYSDK_OFFSET(0x15066B90)
#define UNITYENGINE_NGXDEVICE_DESTROYDLSSCONTEXT_IMPL_OFFSET UNITYSDK_OFFSET(0x15066C20)
#define UNITYENGINE_NGXDEVICE_DESTROYDLSSCONTEXT_OFFSET UNITYSDK_OFFSET(0x15066C80)
#define UNITYENGINE_NGXDEVICE_GETDLSSOPTIMALSETTINGS_INJECTED_OFFSET UNITYSDK_OFFSET(0x15066B70)
#define UNITYENGINE_NGXDEVICE_GETDLSSOPTIMALSETTINGS_OFFSET UNITYSDK_OFFSET(0x15066C30)
#define UNITYENGINE_NGXDEVICE_INITWITHPROJECTID_OFFSET UNITYSDK_OFFSET(0x15066C00)
#define UNITYENGINE_NGXDEVICE_ISVALID_OFFSET UNITYSDK_OFFSET(0x15066C10)
#define UNITYENGINE_NGXDEVICE_SUPPORTDLSS_OFFSET UNITYSDK_OFFSET(0x15066B80)

namespace UnityEngine
{
	inline static constexpr unsigned int NGXDevice_TypeDefinitionIndex = 52338;

	class NGXDevice : public ::System::Object
	{
	public:
		static ::System::Void GetDLSSOptimalSettings_Injected(::System::UInt32 E0E979CCD7B11AB8, ::System::UInt32 FFC1F847FA543E41, ::UnityEngine::DLSSQuality F489F8CE4C4D1749, ::UnityEngine::DLSSOptimalSettings& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::UnityEngine::DLSSQuality, ::UnityEngine::DLSSOptimalSettings&))((::PBYTE)hIl2Cpp + UNITYENGINE_NGXDEVICE_GETDLSSOPTIMALSETTINGS_INJECTED_OFFSET))(E0E979CCD7B11AB8, FFC1F847FA543E41, F489F8CE4C4D1749, B8B007D6F7F41854);
		}

		static ::System::Boolean SupportDLSS()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_NGXDEVICE_SUPPORTDLSS_OFFSET))();
		}

		static ::UnityEngine::DLSSContext* CreateDLSSContext(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::DLSSContextCreateInfo E67C943AF6BC45EF)
		{
			return ((::UnityEngine::DLSSContext*(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::DLSSContextCreateInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_NGXDEVICE_CREATEDLSSCONTEXT_OFFSET))(BA7C6ED53DB25D8F, E67C943AF6BC45EF);
		}

		static ::System::UInt32 CreateDLSSContext_Impl(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::DLSSContextCreateInfo E67C943AF6BC45EF)
		{
			return ((::System::UInt32(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::DLSSContextCreateInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_NGXDEVICE_CREATEDLSSCONTEXT_IMPL_OFFSET))(BA7C6ED53DB25D8F, E67C943AF6BC45EF);
		}

		static ::System::Void InitWithProjectID(::System::String* BA79D89B8B75912C)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_NGXDEVICE_INITWITHPROJECTID_OFFSET))(BA79D89B8B75912C);
		}

		static ::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_NGXDEVICE_ISVALID_OFFSET))();
		}

		static ::System::Void DestroyDLSSContext_Impl(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::UInt32 EAB171428239432F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_NGXDEVICE_DESTROYDLSSCONTEXT_IMPL_OFFSET))(BA7C6ED53DB25D8F, EAB171428239432F);
		}

		static ::UnityEngine::DLSSOptimalSettings GetDLSSOptimalSettings(::System::UInt32 E0E979CCD7B11AB8, ::System::UInt32 FFC1F847FA543E41, ::UnityEngine::DLSSQuality F489F8CE4C4D1749)
		{
			return ((::UnityEngine::DLSSOptimalSettings(*)(::System::UInt32, ::System::UInt32, ::UnityEngine::DLSSQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_NGXDEVICE_GETDLSSOPTIMALSETTINGS_OFFSET))(E0E979CCD7B11AB8, FFC1F847FA543E41, F489F8CE4C4D1749);
		}

		static ::System::Void DestroyDLSSContext(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::DLSSContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::DLSSContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_NGXDEVICE_DESTROYDLSSCONTEXT_OFFSET))(BA7C6ED53DB25D8F, EFF8DE3240CAF48C);
		}

		static ::System::UInt32 CreateDLSSContext_Impl_Injected(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::DLSSContextCreateInfo& E67C943AF6BC45EF)
		{
			return ((::System::UInt32(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::DLSSContextCreateInfo&))((::PBYTE)hIl2Cpp + UNITYENGINE_NGXDEVICE_CREATEDLSSCONTEXT_IMPL_INJECTED_OFFSET))(BA7C6ED53DB25D8F, E67C943AF6BC45EF);
		}
	};
}
