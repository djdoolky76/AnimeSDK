#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }

#define CHARACTERBASECOLORBAKER_E27C7D55BDB1C0E8_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA4104C0)
#define CHARACTERBASECOLORBAKER_E27C7D55BDB1C0E8_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA410540)
#define CHARACTERBASECOLORBAKER_E27C7D55BDB1C0E8_INVOKE_OFFSET UNITYSDK_OFFSET(0xA4104A0)
#define CHARACTERBASECOLORBAKER_E27C7D55BDB1C0E8__CTOR_OFFSET UNITYSDK_OFFSET(0xA410430)

inline static constexpr unsigned int CharacterBaseColorBaker_E27C7D55BDB1C0E8_TypeDefinitionIndex = 24830;

class CharacterBaseColorBaker_E27C7D55BDB1C0E8 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_E27C7D55BDB1C0E8__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::UInt64 E60C781D5FF2FD9B, ::UnityEngine::Material* FB7E3A88246FD4A5, ::UnityEngine::RenderTexture* A096B8638B8E9B9C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::UnityEngine::Material*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_E27C7D55BDB1C0E8_INVOKE_OFFSET))(this, E60C781D5FF2FD9B, FB7E3A88246FD4A5, A096B8638B8E9B9C);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt64 E60C781D5FF2FD9B, ::UnityEngine::Material* FB7E3A88246FD4A5, ::UnityEngine::RenderTexture* A096B8638B8E9B9C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64, ::UnityEngine::Material*, ::UnityEngine::RenderTexture*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_E27C7D55BDB1C0E8_BEGININVOKE_OFFSET))(this, E60C781D5FF2FD9B, FB7E3A88246FD4A5, A096B8638B8E9B9C, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_E27C7D55BDB1C0E8_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
