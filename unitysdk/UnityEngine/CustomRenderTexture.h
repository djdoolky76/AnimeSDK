#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/CustomRenderTextureInitializationSource.h"
#include "unitysdk/UnityEngine/CustomRenderTextureUpdateMode.h"
#include "unitysdk/UnityEngine/RenderTexture.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/RenderTextureReadWrite.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_CUSTOMRENDERTEXTURE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x15044250)
#define UNITYENGINE_CUSTOMRENDERTEXTURE_INTERNAL_CREATECUSTOMRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x15044130)
#define UNITYENGINE_CUSTOMRENDERTEXTURE_SET_DOUBLEBUFFERED_OFFSET UNITYSDK_OFFSET(0x15044140)
#define UNITYENGINE_CUSTOMRENDERTEXTURE_SET_INITIALIZATIONMATERIAL_OFFSET UNITYSDK_OFFSET(0x150441F0)
#define UNITYENGINE_CUSTOMRENDERTEXTURE_SET_INITIALIZATIONMODE_OFFSET UNITYSDK_OFFSET(0x15044150)
#define UNITYENGINE_CUSTOMRENDERTEXTURE_SET_INITIALIZATIONSOURCE_OFFSET UNITYSDK_OFFSET(0x15044240)
#define UNITYENGINE_CUSTOMRENDERTEXTURE_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x15044120)
#define UNITYENGINE_CUSTOMRENDERTEXTURE_SET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x15044230)
#define UNITYENGINE_CUSTOMRENDERTEXTURE_TRIGGERINITIALIZATION_OFFSET UNITYSDK_OFFSET(0x15044290)
#define UNITYENGINE_CUSTOMRENDERTEXTURE_TRIGGERUPDATE_OFFSET UNITYSDK_OFFSET(0x150441E0)
#define UNITYENGINE_CUSTOMRENDERTEXTURE_UPDATE_1_OFFSET UNITYSDK_OFFSET(0x150441A0)
#define UNITYENGINE_CUSTOMRENDERTEXTURE_UPDATE_OFFSET UNITYSDK_OFFSET(0x15044160)
#define UNITYENGINE_CUSTOMRENDERTEXTURE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15044440)
#define UNITYENGINE_CUSTOMRENDERTEXTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x150442C0)

namespace UnityEngine
{
	inline static constexpr unsigned int CustomRenderTexture_TypeDefinitionIndex = 52200;

	class CustomRenderTexture : public ::UnityEngine::RenderTexture
	{
	public:
		::System::Void _ctor(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF, ::UnityEngine::RenderTextureReadWrite B00C3AA74ABBA0A1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE__CTOR_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, FE25F91B8C8E97FF, B00C3AA74ABBA0A1);
		}

		::System::Void _ctor_1(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE__CTOR_1_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, FE25F91B8C8E97FF);
		}

		::System::Void set_material(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE_SET_MATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void Internal_CreateCustomRenderTexture(::UnityEngine::CustomRenderTexture* AC56E011A0135032)
		{
			return ((::System::Void(*)(::UnityEngine::CustomRenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE_INTERNAL_CREATECUSTOMRENDERTEXTURE_OFFSET))(AC56E011A0135032);
		}

		::System::Void set_doubleBuffered(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE_SET_DOUBLEBUFFERED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_initializationMode(::UnityEngine::CustomRenderTextureUpdateMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::CustomRenderTextureUpdateMode))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE_SET_INITIALIZATIONMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE_UPDATE_OFFSET))(this);
		}

		::System::Void TriggerUpdate(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE_TRIGGERUPDATE_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void set_initializationMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE_SET_INITIALIZATIONMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Update_1(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE_UPDATE_1_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void set_updateMode(::UnityEngine::CustomRenderTextureUpdateMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::CustomRenderTextureUpdateMode))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE_SET_UPDATEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_initializationSource(::UnityEngine::CustomRenderTextureInitializationSource E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::CustomRenderTextureInitializationSource))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE_SET_INITIALIZATIONSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE_INITIALIZE_OFFSET))(this);
		}

		::System::Void TriggerInitialization()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTURE_TRIGGERINITIALIZATION_OFFSET))(this);
		}
	};
}
