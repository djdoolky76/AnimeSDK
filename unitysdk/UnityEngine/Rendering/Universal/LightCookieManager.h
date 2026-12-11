#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightCookieManager_LightCookieShaderFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightCookieManager_Settings.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Rendering/VisibleLight.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class Texture2DAtlas; }
namespace UnityEngine::Rendering::Universal { class LightCookieManager_LightCookieShaderData; }
namespace UnityEngine::Rendering::Universal { class LightCookieManager_WorkMemory; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalLightData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_ADJUSTUVRECT_OFFSET UNITYSDK_OFFSET(0x14D56FB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_APPROXIMATECOOKIESIZEDIVISOR_OFFSET UNITYSDK_OFFSET(0x14D56710)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_COMPUTECOOKIEREQUESTPIXELCOUNT_OFFSET UNITYSDK_OFFSET(0x14D565B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_COMPUTEOCTAHEDRALCOOKIESIZE_OFFSET UNITYSDK_OFFSET(0x14D56F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D20910)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_FETCH2D_OFFSET UNITYSDK_OFFSET(0x14D56BC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_FETCHCUBE_OFFSET UNITYSDK_OFFSET(0x14D56A00)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_FETCHUVRECTS_OFFSET UNITYSDK_OFFSET(0x14D56750)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_FILTERANDVALIDATEADDITIONALLIGHTS_OFFSET UNITYSDK_OFFSET(0x14D58140)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_GETLIGHTCOOKIESHADERDATAINDEX_OFFSET UNITYSDK_OFFSET(0x14D58090)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_GETLIGHTCOOKIESHADERFORMAT_OFFSET UNITYSDK_OFFSET(0x14D55FF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_GETLIGHTUVSCALEOFFSET_OFFSET UNITYSDK_OFFSET(0x14D57FB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_GET_EMPTYENABLEBITS_OFFSET UNITYSDK_OFFSET(0x14D57EC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_GET_ISADDITIONALLIGHTSCOOKIEENABLED_OFFSET UNITYSDK_OFFSET(0x14D56430)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_GET_ISKEYWORDLIGHTCOOKIEENABLED_OFFSET UNITYSDK_OFFSET(0x14D569F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_INITADDITIONALLIGHTS_OFFSET UNITYSDK_OFFSET(0x14D56D50)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x14D56D30)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_MODULO_OFFSET UNITYSDK_OFFSET(0x14D58050)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SETUPADDITIONALLIGHTS_OFFSET UNITYSDK_OFFSET(0x14D57CA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SETUPMAINLIGHT_OFFSET UNITYSDK_OFFSET(0x14D574D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SETUP_OFFSET UNITYSDK_OFFSET(0x14D57240)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SET_ISADDITIONALLIGHTSCOOKIEENABLED_OFFSET UNITYSDK_OFFSET(0x14D57220)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SET_ISKEYWORDLIGHTCOOKIEENABLED_OFFSET UNITYSDK_OFFSET(0x14D57230)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SHRINKUVRECT_OFFSET UNITYSDK_OFFSET(0x14D58660)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_UPDATEADDITIONALLIGHTSATLAS_OFFSET UNITYSDK_OFFSET(0x14D56440)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_UPLOADADDITIONALLIGHTS_OFFSET UNITYSDK_OFFSET(0x14D556F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D58700)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D1DD10)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightCookieManager_TypeDefinitionIndex = 47415;

	class LightCookieManager : public ::System::Object
	{
	public:
		static ::UnityEngine::Matrix4x4* StaticGet_s_DirLightProj()
		{
			return (::UnityEngine::Matrix4x4*)Il2CppClass::FromTypeDefinitionIndex(LightCookieManager_TypeDefinitionIndex)->GetStaticField(0xAF70, 1);
		}
		// static const ::System::Int32 k_MaxCookieSizeDivisor = 0x10; // 0x0
		::Il2CppArray<::System::Int32>* m_VisibleLightIndexToShaderDataIndex; // 0x10
		::Il2CppArray<::System::Single>* _emptyEnableBits; // 0x18
		::UnityEngine::Rendering::Universal::LightCookieManager_LightCookieShaderData* m_AdditionalLightsCookieShaderData; // 0x20
		::UnityEngine::Rendering::Universal::LightCookieManager_WorkMemory* m_WorkMem; // 0x28
		::UnityEngine::Rendering::Texture2DAtlas* m_AdditionalLightsCookieAtlas; // 0x30
		::System::Int32 m_PrevWarnFrame; // 0x38
		::UnityEngine::Rendering::Universal::LightCookieManager_Settings m_Settings; // 0x3C
		::System::Int32 m_CookieSizeDivisor; // 0x58
		::System::Boolean _IsKeywordLightCookieEnabled_k__BackingField; // 0x5C
		::System::Boolean _IsAdditionalLightsCookieEnabled_k__BackingField; // 0x5D
		::System::Byte _padding0[0x2];
		::System::UInt32 m_PrevCookieRequestPixelCount; // 0x60

		::System::Void _ctor(::UnityEngine::Rendering::Universal::LightCookieManager_Settings& A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LightCookieManager_Settings&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER__CTOR_OFFSET))(this, A2EE92131F221271);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER__CCTOR_OFFSET))();
		}

		::System::Void UploadAdditionalLights(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::LightData& E978904CDA5827DD, ::System::Object*& BBB6BA8AD977B2B2, ::System::Object*& FEBF29D0F7FA993E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::LightData&, ::System::Object*&, ::System::Object*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_UPLOADADDITIONALLIGHTS_OFFSET))(this, BA7C6ED53DB25D8F, E978904CDA5827DD, BBB6BA8AD977B2B2, FEBF29D0F7FA993E);
		}

		::System::Boolean get_IsAdditionalLightsCookieEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_GET_ISADDITIONALLIGHTSCOOKIEENABLED_OFFSET))(this);
		}

		::System::Int32 UpdateAdditionalLightsAtlas(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Object*& BBB6BA8AD977B2B2, ::Il2CppArray<::UnityEngine::Vector4>* FE39BA911C18CE68)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Object*&, ::Il2CppArray<::UnityEngine::Vector4>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_UPDATEADDITIONALLIGHTSATLAS_OFFSET))(this, BA7C6ED53DB25D8F, BBB6BA8AD977B2B2, FE39BA911C18CE68);
		}

		::System::Int32 ApproximateCookieSizeDivisor(::System::Single FCCD659533E1C4B1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_APPROXIMATECOOKIESIZEDIVISOR_OFFSET))(this, FCCD659533E1C4B1);
		}

		::System::Boolean get_IsKeywordLightCookieEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_GET_ISKEYWORDLIGHTCOOKIEENABLED_OFFSET))(this);
		}

		::System::Int32 FetchUVRects(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Object*& BBB6BA8AD977B2B2, ::Il2CppArray<::UnityEngine::Vector4>* FE39BA911C18CE68, ::System::Int32 EBF517A04AD80A26)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Object*&, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_FETCHUVRECTS_OFFSET))(this, BA7C6ED53DB25D8F, BBB6BA8AD977B2B2, FE39BA911C18CE68, EBF517A04AD80A26);
		}

		::System::Boolean isInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_ISINITIALIZED_OFFSET))(this);
		}

		::System::Void InitAdditionalLights(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_INITADDITIONALLIGHTS_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::UnityEngine::Vector4 FetchCube(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* B59F3FA786374354, ::System::Int32 EBF517A04AD80A26)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_FETCHCUBE_OFFSET))(this, BA7C6ED53DB25D8F, B59F3FA786374354, EBF517A04AD80A26);
		}

		::System::Void set_IsAdditionalLightsCookieEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SET_ISADDITIONALLIGHTSCOOKIEENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsKeywordLightCookieEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SET_ISKEYWORDLIGHTCOOKIEENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::LightData& E978904CDA5827DD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::LightData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SETUP_OFFSET))(this, B3A520062982CAA4, BA7C6ED53DB25D8F, E978904CDA5827DD);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_DISPOSE_OFFSET))(this);
		}

		::System::Boolean SetupMainLight(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::VisibleLight& F81FF2BA676D1C06)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::VisibleLight&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SETUPMAINLIGHT_OFFSET))(this, BA7C6ED53DB25D8F, F81FF2BA676D1C06);
		}

		::System::Single Modulo(::System::Single E195662459BB85EA, ::System::Single A766843D968F3F74)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_MODULO_OFFSET))(this, E195662459BB85EA, A766843D968F3F74);
		}

		::System::Int32 ComputeOctahedralCookieSize(::UnityEngine::Texture* B59F3FA786374354)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_COMPUTEOCTAHEDRALCOOKIESIZE_OFFSET))(this, B59F3FA786374354);
		}

		::System::Int32 GetLightCookieShaderDataIndex(::System::Int32 EE1DDC4E8AFBF371)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_GETLIGHTCOOKIESHADERDATAINDEX_OFFSET))(this, EE1DDC4E8AFBF371);
		}

		::System::Void GetLightUVScaleOffset(::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*& B0C6AE35AACE2ADC, ::UnityEngine::Matrix4x4& AA00499DFCEFB467)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_GETLIGHTUVSCALEOFFSET_OFFSET))(this, B0C6AE35AACE2ADC, AA00499DFCEFB467);
		}

		::System::Boolean SetupAdditionalLights(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::LightData& E978904CDA5827DD)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::LightData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SETUPADDITIONALLIGHTS_OFFSET))(this, BA7C6ED53DB25D8F, E978904CDA5827DD);
		}

		::System::UInt32 ComputeCookieRequestPixelCount(::System::Object*& BBB6BA8AD977B2B2)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Object*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_COMPUTECOOKIEREQUESTPIXELCOUNT_OFFSET))(this, BBB6BA8AD977B2B2);
		}

		::UnityEngine::Rendering::Universal::LightCookieManager_LightCookieShaderFormat GetLightCookieShaderFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat E1E49AECA3EAD335)
		{
			return ((::UnityEngine::Rendering::Universal::LightCookieManager_LightCookieShaderFormat(*)(::PVOID, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_GETLIGHTCOOKIESHADERFORMAT_OFFSET))(this, E1E49AECA3EAD335);
		}

		::System::Void AdjustUVRect(::UnityEngine::Vector4& B4AB188678C9DA4B, ::UnityEngine::Texture* B59F3FA786374354, ::UnityEngine::Vector2& EBB17BE5C7717385)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4&, ::UnityEngine::Texture*, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_ADJUSTUVRECT_OFFSET))(this, B4AB188678C9DA4B, B59F3FA786374354, EBB17BE5C7717385);
		}

		::Il2CppArray<::System::Single>* get_emptyEnableBits()
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_GET_EMPTYENABLEBITS_OFFSET))(this);
		}

		::UnityEngine::Vector4 Fetch2D(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* B59F3FA786374354, ::System::Int32 EBF517A04AD80A26)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_FETCH2D_OFFSET))(this, BA7C6ED53DB25D8F, B59F3FA786374354, EBF517A04AD80A26);
		}

		::System::Void ShrinkUVRect(::UnityEngine::Vector4& B4AB188678C9DA4B, ::System::Single FB9F45251AA5A492, ::UnityEngine::Vector2& EBB17BE5C7717385)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4&, ::System::Single, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_SHRINKUVRECT_OFFSET))(this, B4AB188678C9DA4B, FB9F45251AA5A492, EBB17BE5C7717385);
		}

		::System::Int32 FilterAndValidateAdditionalLights(::UnityEngine::Rendering::Universal::LightData& E978904CDA5827DD, ::Il2CppArray<::System::Object*>* BBB6BA8AD977B2B2)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::Universal::LightData&, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_FILTERANDVALIDATEADDITIONALLIGHTS_OFFSET))(this, E978904CDA5827DD, BBB6BA8AD977B2B2);
		}
	};
}
