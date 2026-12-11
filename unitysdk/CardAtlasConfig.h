#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture2DArray; }

#define CARDATLASCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7B4420)
#define CARDATLASCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B4460)

inline static constexpr unsigned int CardAtlasConfig_TypeDefinitionIndex = 8825;

class CardAtlasConfig : public ::UnityEngine::ScriptableObject
{
public:
	static ::UnityEngine::Vector4* StaticGet_DEFAULT_RECT_WHEEL()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CardAtlasConfig_TypeDefinitionIndex)->GetStaticField(0x7F5C, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_DEFAULT_RECT_BOMB()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CardAtlasConfig_TypeDefinitionIndex)->GetStaticField(0x7F6C, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_DEFAULT_RECT_RECOLOR()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CardAtlasConfig_TypeDefinitionIndex)->GetStaticField(0x7F7C, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_DEFAULT_RECT_FOCUSED()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CardAtlasConfig_TypeDefinitionIndex)->GetStaticField(0x7F8C, 1);
	}
	// static const ::System::Single CARD_WIDTH; // 0x0
	// static const ::System::Single CARD_HEIGHT; // 0x0
	// static const ::System::Int32 WILD_PATTERN_START = 0xD; // 0x0
	::Il2CppArray<::UnityEngine::Texture2D*>* faceTextures; // 0x18
	::Il2CppArray<::UnityEngine::Texture2D*>* patternTextures; // 0x20
	::Il2CppArray<::UnityEngine::Texture2D*>* topLeftIcons; // 0x28
	::Il2CppArray<::UnityEngine::Texture2D*>* topRightIcons; // 0x30
	::UnityEngine::Texture2DArray* faceArray; // 0x38
	::UnityEngine::Texture2DArray* patternArray; // 0x40
	::UnityEngine::Texture2D* iconAtlas; // 0x48
	::Il2CppArray<::UnityEngine::Vector4>* topLeftIconUVRects; // 0x50
	::Il2CppArray<::UnityEngine::Vector4>* topRightIconUVRects; // 0x58
	::Il2CppArray<::UnityEngine::Vector4>* patternRects; // 0x60
	::UnityEngine::Vector2 iconTLPos; // 0x68
	::UnityEngine::Vector2 iconTLSize; // 0x70
	::UnityEngine::Vector2 iconTRPos; // 0x78
	::UnityEngine::Vector2 iconTRSize; // 0x80
	::UnityEngine::Texture2D* cardBackTexture; // 0x88
	::UnityEngine::Texture2D* defaultFaceTexture; // 0x90
	::UnityEngine::Texture2D* sharedBumpMap; // 0x98
	::UnityEngine::Texture2D* sharedMaskMap; // 0xA0
	::System::String* sourceFolderPath; // 0xA8
	::System::String* outputFolderPath; // 0xB0
	::UnityEngine::Shader* cardShader; // 0xB8

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CARDATLASCONFIG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CARDATLASCONFIG__CTOR_OFFSET))(this);
	}
};
