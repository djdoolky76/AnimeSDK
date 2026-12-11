#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Terrain; }

#define UNITYENGINE_TERRAINCALLBACKS_TEXTURECHANGEDCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x150DE860)
#define UNITYENGINE_TERRAINCALLBACKS_TEXTURECHANGEDCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x150DE7E0)

namespace UnityEngine
{
	inline static constexpr unsigned int TerrainCallbacks_TextureChangedCallback_TypeDefinitionIndex = 61081;

	class TerrainCallbacks_TextureChangedCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINCALLBACKS_TEXTURECHANGEDCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Terrain* EF1D7ED760D3BD7A, ::System::String* EC24606AB1BBCC77, ::UnityEngine::RectInt BE93480AF643ADC6, ::System::Boolean A51F2DD28BB5F37E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Terrain*, ::System::String*, ::UnityEngine::RectInt, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINCALLBACKS_TEXTURECHANGEDCALLBACK_INVOKE_OFFSET))(this, EF1D7ED760D3BD7A, EC24606AB1BBCC77, BE93480AF643ADC6, A51F2DD28BB5F37E);
		}
	};
}
