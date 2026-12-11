#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CharacterBaseColorBaker_CharacterBakeFailReason.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }

#define CHARACTERBASECOLORBAKER_A3E43F8C3DDCEFBA_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA4105F0)
#define CHARACTERBASECOLORBAKER_A3E43F8C3DDCEFBA_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA4106A0)
#define CHARACTERBASECOLORBAKER_A3E43F8C3DDCEFBA_INVOKE_OFFSET UNITYSDK_OFFSET(0xA4105C0)
#define CHARACTERBASECOLORBAKER_A3E43F8C3DDCEFBA__CTOR_OFFSET UNITYSDK_OFFSET(0xA410550)

inline static constexpr unsigned int CharacterBaseColorBaker_A3E43F8C3DDCEFBA_TypeDefinitionIndex = 24831;

class CharacterBaseColorBaker_A3E43F8C3DDCEFBA : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_A3E43F8C3DDCEFBA__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::UInt64 E60C781D5FF2FD9B, ::UnityEngine::Material* FB7E3A88246FD4A5, ::UnityEngine::RenderTexture* A096B8638B8E9B9C, ::CharacterBaseColorBaker_CharacterBakeFailReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::UnityEngine::Material*, ::UnityEngine::RenderTexture*, ::CharacterBaseColorBaker_CharacterBakeFailReason))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_A3E43F8C3DDCEFBA_INVOKE_OFFSET))(this, E60C781D5FF2FD9B, FB7E3A88246FD4A5, A096B8638B8E9B9C, ABF0A19B81CAB3C5);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt64 E60C781D5FF2FD9B, ::UnityEngine::Material* FB7E3A88246FD4A5, ::UnityEngine::RenderTexture* A096B8638B8E9B9C, ::CharacterBaseColorBaker_CharacterBakeFailReason ABF0A19B81CAB3C5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64, ::UnityEngine::Material*, ::UnityEngine::RenderTexture*, ::CharacterBaseColorBaker_CharacterBakeFailReason, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_A3E43F8C3DDCEFBA_BEGININVOKE_OFFSET))(this, E60C781D5FF2FD9B, FB7E3A88246FD4A5, A096B8638B8E9B9C, ABF0A19B81CAB3C5, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_A3E43F8C3DDCEFBA_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
