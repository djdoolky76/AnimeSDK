#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/FastMemoryFlags.h"
#include "unitysdk/UnityEngine/Rendering/RTHandleProperties.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class String; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandleSystem; }
namespace UnityEngine::Rendering { class ScaleFunc; }

#define UNITYENGINE_RENDERING_RTHANDLE_CLEARCUSTOMHANDLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14CFE420)
#define UNITYENGINE_RENDERING_RTHANDLE_COPYTOFASTMEMORY_OFFSET UNITYSDK_OFFSET(0x14CFE340)
#define UNITYENGINE_RENDERING_RTHANDLE_GETINSTANCEID_OFFSET UNITYSDK_OFFSET(0x14CFDCC0)
#define UNITYENGINE_RENDERING_RTHANDLE_GETSCALEDSIZE_1_OFFSET UNITYSDK_OFFSET(0x14CFE130)
#define UNITYENGINE_RENDERING_RTHANDLE_GETSCALEDSIZE_OFFSET UNITYSDK_OFFSET(0x14CFDEF0)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_ISMSAAENABLED_OFFSET UNITYSDK_OFFSET(0x14CFE530)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_NAMEID_OFFSET UNITYSDK_OFFSET(0x14CFE3B0)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14CFE5F0)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_REFERENCESIZE_OFFSET UNITYSDK_OFFSET(0x14CFE5E0)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_RTHANDLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14CFDE70)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_RT_OFFSET UNITYSDK_OFFSET(0x14CFE480)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_SCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x14CFE5D0)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_USESCALING_OFFSET UNITYSDK_OFFSET(0x14CFE310)
#define UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x14CF2440)
#define UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x14CFE490)
#define UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14CFE320)
#define UNITYENGINE_RENDERING_RTHANDLE_RELEASE_OFFSET UNITYSDK_OFFSET(0x14CFE540)
#define UNITYENGINE_RENDERING_RTHANDLE_SETCUSTOMHANDLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14CFDEC0)
#define UNITYENGINE_RENDERING_RTHANDLE_SETRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CFE0E0)
#define UNITYENGINE_RENDERING_RTHANDLE_SETTEXTURE_1_OFFSET UNITYSDK_OFFSET(0x14CFE3D0)
#define UNITYENGINE_RENDERING_RTHANDLE_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CE7F50)
#define UNITYENGINE_RENDERING_RTHANDLE_SET_REFERENCESIZE_OFFSET UNITYSDK_OFFSET(0x14CFE330)
#define UNITYENGINE_RENDERING_RTHANDLE_SET_SCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x14CFE470)
#define UNITYENGINE_RENDERING_RTHANDLE_SET_USESCALING_OFFSET UNITYSDK_OFFSET(0x14CFE520)
#define UNITYENGINE_RENDERING_RTHANDLE_SWITCHOUTFASTMEMORY_OFFSET UNITYSDK_OFFSET(0x14CFE430)
#define UNITYENGINE_RENDERING_RTHANDLE_SWITCHTOFASTMEMORY_OFFSET UNITYSDK_OFFSET(0x14CE7430)
#define UNITYENGINE_RENDERING_RTHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CFE0D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RTHandle_TypeDefinitionIndex = 54513;

	class RTHandle : public ::System::Object
	{
	public:
		::UnityEngine::Texture* m_ExternalTexture; // 0x10
		::UnityEngine::Rendering::RTHandleSystem* m_Owner; // 0x18
		::System::String* m_Name; // 0x20
		::UnityEngine::RenderTexture* m_RT; // 0x28
		::UnityEngine::Rendering::ScaleFunc* scaleFunc; // 0x30
		::System::Boolean m_EnableMSAA; // 0x38
		::System::Boolean m_EnableHWDynamicScale; // 0x39
		::System::Boolean m_UseCustomHandleScales; // 0x3A
		::System::Boolean _useScaling_k__BackingField; // 0x3B
		::System::Boolean m_EnableRandomWrite; // 0x3C
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::RenderTargetIdentifier m_NameID; // 0x40
		::UnityEngine::Vector2 _scaleFactor_k__BackingField; // 0x70
		::UnityEngine::Vector2Int _referenceSize_k__BackingField; // 0x78
		::UnityEngine::Rendering::RTHandleProperties m_CustomHandleProperties; // 0x80

		::System::Void _ctor(::UnityEngine::Rendering::RTHandleSystem* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandleSystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE__CTOR_OFFSET))(this, B57A48BA7F25F541);
		}

		::System::Int32 GetInstanceID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_GETINSTANCEID_OFFSET))(this);
		}

		::System::Void SetTexture(::UnityEngine::Rendering::RenderTargetIdentifier F9EA9852BE79F52C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_SETTEXTURE_OFFSET))(this, F9EA9852BE79F52C);
		}

		::UnityEngine::Rendering::RTHandleProperties get_rtHandleProperties()
		{
			return ((::UnityEngine::Rendering::RTHandleProperties(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_GET_RTHANDLEPROPERTIES_OFFSET))(this);
		}

		::System::Void SetCustomHandleProperties(::UnityEngine::Rendering::RTHandleProperties& F1157D99D6AB4BDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandleProperties&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_SETCUSTOMHANDLEPROPERTIES_OFFSET))(this, F1157D99D6AB4BDA);
		}

		::UnityEngine::Vector2Int GetScaledSize(::UnityEngine::Vector2Int EA4F557F0CBE981F)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_GETSCALEDSIZE_OFFSET))(this, EA4F557F0CBE981F);
		}

		::System::Void SwitchToFastMemory(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Single B6C0F2EEEC69245C, ::UnityEngine::Rendering::FastMemoryFlags A7D557BFE69CBB13, ::System::Boolean BA97FE523BE7F4DF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Single, ::UnityEngine::Rendering::FastMemoryFlags, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_SWITCHTOFASTMEMORY_OFFSET))(this, BA7C6ED53DB25D8F, B6C0F2EEEC69245C, A7D557BFE69CBB13, BA97FE523BE7F4DF);
		}

		::System::Void SetRenderTexture(::UnityEngine::RenderTexture* AC56E011A0135032)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_SETRENDERTEXTURE_OFFSET))(this, AC56E011A0135032);
		}

		::UnityEngine::Vector2Int GetScaledSize_1()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_GETSCALEDSIZE_1_OFFSET))(this);
		}

		::System::Boolean get_useScaling()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_GET_USESCALING_OFFSET))(this);
		}

		static ::UnityEngine::RenderTexture* op_Implicit(::UnityEngine::Rendering::RTHandle* E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::RenderTexture*(*)(::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::UnityEngine::Rendering::RenderTargetIdentifier op_Implicit_1(::UnityEngine::Rendering::RTHandle* E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_1_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Void set_referenceSize(::UnityEngine::Vector2Int E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_SET_REFERENCESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CopyToFastMemory(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Single B6C0F2EEEC69245C, ::UnityEngine::Rendering::FastMemoryFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Single, ::UnityEngine::Rendering::FastMemoryFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_COPYTOFASTMEMORY_OFFSET))(this, BA7C6ED53DB25D8F, B6C0F2EEEC69245C, A7D557BFE69CBB13);
		}

		::UnityEngine::Rendering::RenderTargetIdentifier get_nameID()
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_GET_NAMEID_OFFSET))(this);
		}

		::System::Void SetTexture_1(::UnityEngine::Texture* F9EA9852BE79F52C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_SETTEXTURE_1_OFFSET))(this, F9EA9852BE79F52C);
		}

		::System::Void ClearCustomHandleProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_CLEARCUSTOMHANDLEPROPERTIES_OFFSET))(this);
		}

		::System::Void SwitchOutFastMemory(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Boolean BA97FE523BE7F4DF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_SWITCHOUTFASTMEMORY_OFFSET))(this, BA7C6ED53DB25D8F, BA97FE523BE7F4DF);
		}

		::System::Void set_scaleFactor(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_SET_SCALEFACTOR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RenderTexture* get_rt()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_GET_RT_OFFSET))(this);
		}

		static ::UnityEngine::Texture* op_Implicit_2(::UnityEngine::Rendering::RTHandle* E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::Texture*(*)(::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_2_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Void set_useScaling(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_SET_USESCALING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_isMSAAEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_GET_ISMSAAENABLED_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_RELEASE_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_scaleFactor()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_GET_SCALEFACTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2Int get_referenceSize()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_GET_REFERENCESIZE_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLE_GET_NAME_OFFSET))(this);
		}
	};
}
