#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/FontStyle.h"
#include "unitysdk/UnityEngine/Object.h"
#include "unitysdk/UnityEngine/CharacterInfo.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Font_FontTextureRebuildCallback; }
namespace UnityEngine { class Material; }

#define UNITYENGINE_FONT_ADD_TEXTUREREBUILT_OFFSET UNITYSDK_OFFSET(0x15133AD0)
#define UNITYENGINE_FONT_CREATEDYNAMICFONTFROMOSFONT_1_OFFSET UNITYSDK_OFFSET(0x15133B60)
#define UNITYENGINE_FONT_CREATEDYNAMICFONTFROMOSFONT_OFFSET UNITYSDK_OFFSET(0x151338B0)
#define UNITYENGINE_FONT_GETCHARACTERINFO_1_OFFSET UNITYSDK_OFFSET(0x15133AB0)
#define UNITYENGINE_FONT_GETCHARACTERINFO_OFFSET UNITYSDK_OFFSET(0x15133960)
#define UNITYENGINE_FONT_GET_DYNAMIC_OFFSET UNITYSDK_OFFSET(0x15133BD0)
#define UNITYENGINE_FONT_GET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0x15133A40)
#define UNITYENGINE_FONT_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x15133A50)
#define UNITYENGINE_FONT_HASCHARACTER_1_OFFSET UNITYSDK_OFFSET(0x15133A30)
#define UNITYENGINE_FONT_HASCHARACTER_OFFSET UNITYSDK_OFFSET(0x15133A20)
#define UNITYENGINE_FONT_INTERNAL_CREATEDYNAMICFONT_OFFSET UNITYSDK_OFFSET(0x151338A0)
#define UNITYENGINE_FONT_INTERNAL_CREATEFONT_OFFSET UNITYSDK_OFFSET(0x15133AA0)
#define UNITYENGINE_FONT_INVOKETEXTUREREBUILT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15133BE0)
#define UNITYENGINE_FONT_REMOVE_TEXTUREREBUILT_OFFSET UNITYSDK_OFFSET(0x15133990)
#define UNITYENGINE_FONT_REQUESTCHARACTERSINTEXTURE_1_OFFSET UNITYSDK_OFFSET(0x15133980)
#define UNITYENGINE_FONT_REQUESTCHARACTERSINTEXTURE_OFFSET UNITYSDK_OFFSET(0x15133970)
#define UNITYENGINE_FONT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15133A60)
#define UNITYENGINE_FONT__CTOR_OFFSET UNITYSDK_OFFSET(0x15133850)

namespace UnityEngine
{
	inline static constexpr unsigned int Font_TypeDefinitionIndex = 61223;

	class Font : public ::UnityEngine::Object
	{
	public:
		static ::System::Action_1<::UnityEngine::Font*>** StaticGet_textureRebuilt()
		{
			return (::System::Action_1<::UnityEngine::Font*>**)Il2CppClass::FromTypeDefinitionIndex(Font_TypeDefinitionIndex)->GetStaticField(0x2A8F0, 2);
		}
		::UnityEngine::Font_FontTextureRebuildCallback* m_FontTextureRebuildCallback; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::String*>* FB6ADCF87CD8CABE, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT__CTOR_OFFSET))(this, FB6ADCF87CD8CABE, F0C4195D45FF4AC5);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT__CTOR_1_OFFSET))(this);
		}

		static ::UnityEngine::Font* CreateDynamicFontFromOSFont(::System::String* B7D60FB07A791127, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::UnityEngine::Font*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_CREATEDYNAMICFONTFROMOSFONT_OFFSET))(B7D60FB07A791127, F0C4195D45FF4AC5);
		}

		::System::Boolean GetCharacterInfo(::System::Char FB8C9B6D1B255601, ::UnityEngine::CharacterInfo& B3024CD6CFE45067, ::System::Int32 F0C4195D45FF4AC5, ::UnityEngine::FontStyle BF5A4BA0841CCB5A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char, ::UnityEngine::CharacterInfo&, ::System::Int32, ::UnityEngine::FontStyle))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_GETCHARACTERINFO_OFFSET))(this, FB8C9B6D1B255601, B3024CD6CFE45067, F0C4195D45FF4AC5, BF5A4BA0841CCB5A);
		}

		::System::Void RequestCharactersInTexture(::System::String* EB91B59BB605B56A, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_REQUESTCHARACTERSINTEXTURE_OFFSET))(this, EB91B59BB605B56A, F0C4195D45FF4AC5);
		}

		static ::System::Void remove_textureRebuilt(::System::Action_1<::UnityEngine::Font*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::UnityEngine::Font*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_REMOVE_TEXTUREREBUILT_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean HasCharacter(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_HASCHARACTER_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Int32 get_fontSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_GET_FONTSIZE_OFFSET))(this);
		}

		static ::System::Void Internal_CreateDynamicFont(::UnityEngine::Font* A8BA3DF72DCA74F3, ::Il2CppArray<::System::String*>* B01A42088484FB00, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::UnityEngine::Font*, ::Il2CppArray<::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_INTERNAL_CREATEDYNAMICFONT_OFFSET))(A8BA3DF72DCA74F3, B01A42088484FB00, F0C4195D45FF4AC5);
		}

		::UnityEngine::Material* get_material()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_GET_MATERIAL_OFFSET))(this);
		}

		::System::Boolean HasCharacter_1(::System::Int32 A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_HASCHARACTER_1_OFFSET))(this, A9CF98C4ADA39894);
		}

		static ::System::Void Internal_CreateFont(::UnityEngine::Font* A8BA3DF72DCA74F3, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::UnityEngine::Font*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_INTERNAL_CREATEFONT_OFFSET))(A8BA3DF72DCA74F3, E72BDBB74FF9E4A2);
		}

		::System::Boolean GetCharacterInfo_1(::System::Char FB8C9B6D1B255601, ::UnityEngine::CharacterInfo& B3024CD6CFE45067, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char, ::UnityEngine::CharacterInfo&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_GETCHARACTERINFO_1_OFFSET))(this, FB8C9B6D1B255601, B3024CD6CFE45067, F0C4195D45FF4AC5);
		}

		static ::System::Void add_textureRebuilt(::System::Action_1<::UnityEngine::Font*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::UnityEngine::Font*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_ADD_TEXTUREREBUILT_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::Font* CreateDynamicFontFromOSFont_1(::Il2CppArray<::System::String*>* E287F1B9AAE5D8ED, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::UnityEngine::Font*(*)(::Il2CppArray<::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_CREATEDYNAMICFONTFROMOSFONT_1_OFFSET))(E287F1B9AAE5D8ED, F0C4195D45FF4AC5);
		}

		::System::Void RequestCharactersInTexture_1(::System::String* EB91B59BB605B56A, ::System::Int32 F0C4195D45FF4AC5, ::UnityEngine::FontStyle BF5A4BA0841CCB5A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::UnityEngine::FontStyle))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_REQUESTCHARACTERSINTEXTURE_1_OFFSET))(this, EB91B59BB605B56A, F0C4195D45FF4AC5, BF5A4BA0841CCB5A);
		}

		::System::Boolean get_dynamic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_GET_DYNAMIC_OFFSET))(this);
		}

		static ::System::Void InvokeTextureRebuilt_Internal(::UnityEngine::Font* BB30386B485BE7C3)
		{
			return ((::System::Void(*)(::UnityEngine::Font*))((::PBYTE)hIl2Cpp + UNITYENGINE_FONT_INVOKETEXTUREREBUILT_INTERNAL_OFFSET))(BB30386B485BE7C3);
		}
	};
}
