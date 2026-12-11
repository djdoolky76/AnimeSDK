#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/GlobalKeyword.h"
#include "unitysdk/UnityEngine/Rendering/MaterialQuality.h"
#include "unitysdk/UnityEngine/Rendering/ShaderKeyword.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_FROMINDEX_OFFSET UNITYSDK_OFFSET(0x14C90F10)
#define UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_GETCLOSESTQUALITY_OFFSET UNITYSDK_OFFSET(0x14C90D10)
#define UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_GETHIGHESTQUALITY_OFFSET UNITYSDK_OFFSET(0x14C90F20)
#define UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_GET_GLOBALKEYWORDS_OFFSET UNITYSDK_OFFSET(0x14C909A0)
#define UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_SETGLOBALSHADERKEYWORDS_1_OFFSET UNITYSDK_OFFSET(0x14C90BA0)
#define UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_SETGLOBALSHADERKEYWORDS_OFFSET UNITYSDK_OFFSET(0x14C908B0)
#define UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_TOFIRSTINDEX_OFFSET UNITYSDK_OFFSET(0x14C90E50)
#define UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C905C0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int MaterialQualityUtilities_TypeDefinitionIndex = 54202;

	class MaterialQualityUtilities : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_KeywordNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MaterialQualityUtilities_TypeDefinitionIndex)->GetStaticField(0x284F8, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::GlobalKeyword>** StaticGet_s_GlobalKeywords()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::GlobalKeyword>**)Il2CppClass::FromTypeDefinitionIndex(MaterialQualityUtilities_TypeDefinitionIndex)->GetStaticField(0x28500, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::ShaderKeyword>** StaticGet_Keywords()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::ShaderKeyword>**)Il2CppClass::FromTypeDefinitionIndex(MaterialQualityUtilities_TypeDefinitionIndex)->GetStaticField(0x28508, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_EnumNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MaterialQualityUtilities_TypeDefinitionIndex)->GetStaticField(0x28510, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES__CCTOR_OFFSET))();
		}

		static ::System::Void SetGlobalShaderKeywords(::UnityEngine::Rendering::MaterialQuality B87F71C1D8C0A03E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::MaterialQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_SETGLOBALSHADERKEYWORDS_OFFSET))(B87F71C1D8C0A03E);
		}

		static ::System::Void SetGlobalShaderKeywords_1(::UnityEngine::Rendering::MaterialQuality B87F71C1D8C0A03E, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::MaterialQuality, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_SETGLOBALSHADERKEYWORDS_1_OFFSET))(B87F71C1D8C0A03E, BA7C6ED53DB25D8F);
		}

		static ::UnityEngine::Rendering::MaterialQuality GetClosestQuality(::UnityEngine::Rendering::MaterialQuality E62B4D5306F60A5D, ::UnityEngine::Rendering::MaterialQuality A1FB432EFF531560)
		{
			return ((::UnityEngine::Rendering::MaterialQuality(*)(::UnityEngine::Rendering::MaterialQuality, ::UnityEngine::Rendering::MaterialQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_GETCLOSESTQUALITY_OFFSET))(E62B4D5306F60A5D, A1FB432EFF531560);
		}

		static ::UnityEngine::Rendering::MaterialQuality FromIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Rendering::MaterialQuality(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_FROMINDEX_OFFSET))(A49D34EC4D431153);
		}

		static ::UnityEngine::Rendering::MaterialQuality GetHighestQuality(::UnityEngine::Rendering::MaterialQuality ECB5F5CB8CDEB7D2)
		{
			return ((::UnityEngine::Rendering::MaterialQuality(*)(::UnityEngine::Rendering::MaterialQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_GETHIGHESTQUALITY_OFFSET))(ECB5F5CB8CDEB7D2);
		}

		static ::System::Int32 ToFirstIndex(::UnityEngine::Rendering::MaterialQuality B87F71C1D8C0A03E)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::MaterialQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_TOFIRSTINDEX_OFFSET))(B87F71C1D8C0A03E);
		}

		static ::Il2CppArray<::UnityEngine::Rendering::GlobalKeyword>* get_GlobalKeywords()
		{
			return ((::Il2CppArray<::UnityEngine::Rendering::GlobalKeyword>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MATERIALQUALITYUTILITIES_GET_GLOBALKEYWORDS_OFFSET))();
		}
	};
}
