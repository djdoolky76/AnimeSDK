#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ICBDATA_GET_CANSETGLOBAL_OFFSET UNITYSDK_OFFSET(0x14D64C80)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ICBDATA_SETGLOBAL_OFFSET UNITYSDK_OFFSET(0x14D64C70)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ICBDATA_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x14D64C90)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ICBData_TypeDefinitionIndex = 47454;

	class ICBData
	{
	public:
		::System::Void SetGlobal(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ICBDATA_SETGLOBAL_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Boolean get_CanSetGlobal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ICBDATA_GET_CANSETGLOBAL_OFFSET))(this);
		}

		::System::Void UpdateData(::PVOID AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ICBDATA_UPDATEDATA_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
