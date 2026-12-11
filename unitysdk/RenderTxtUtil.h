#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace UnityEngine { class Font; }
namespace UnityEngine { class Texture2D; }

#define RENDERTXTUTIL_TEXTTOTEXTURE_1_OFFSET UNITYSDK_OFFSET(0x8E14970)
#define RENDERTXTUTIL_TEXTTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x8E13E10)

inline static constexpr unsigned int RenderTxtUtil_TypeDefinitionIndex = 21413;

class RenderTxtUtil : public ::System::Object
{
public:
	static ::UnityEngine::Texture2D* TextToTexture(::UnityEngine::Font* BB30386B485BE7C3, ::System::String* A2844BA7B3ADC246, ::System::Int32 BCDD43F16ECADC69, ::System::Int32 F53DF9E6425502F1, ::UnityEngine::Color F5E8AA6E785F860E, ::UnityEngine::Color ED273B91BA8A4EBB, ::System::Single& AF12AF06A47A6EC8)
	{
		return ((::UnityEngine::Texture2D*(*)(::UnityEngine::Font*, ::System::String*, ::System::Int32, ::System::Int32, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Single&))((::PBYTE)hIl2Cpp + RENDERTXTUTIL_TEXTTOTEXTURE_OFFSET))(BB30386B485BE7C3, A2844BA7B3ADC246, BCDD43F16ECADC69, F53DF9E6425502F1, F5E8AA6E785F860E, ED273B91BA8A4EBB, AF12AF06A47A6EC8);
	}

	static ::UnityEngine::Texture2D* TextToTexture_1(::UnityEngine::Font* BB30386B485BE7C3, ::System::String* A2844BA7B3ADC246, ::System::Int32 BCDD43F16ECADC69, ::System::Int32 F53DF9E6425502F1, ::System::Int32 FC07BEAEFB69E8E6, ::System::Int32 A8114C5B99E1FAF1, ::System::Int32 F830544EA47AFB52, ::UnityEngine::Color F5E8AA6E785F860E, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E2064D9C78BDBE44)
	{
		return ((::UnityEngine::Texture2D*(*)(::UnityEngine::Font*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RENDERTXTUTIL_TEXTTOTEXTURE_1_OFFSET))(BB30386B485BE7C3, A2844BA7B3ADC246, BCDD43F16ECADC69, F53DF9E6425502F1, FC07BEAEFB69E8E6, A8114C5B99E1FAF1, F830544EA47AFB52, F5E8AA6E785F860E, A3E33A54D93E6797, FD358CE667466C93, E2064D9C78BDBE44);
	}
};
