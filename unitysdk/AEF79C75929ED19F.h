#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/GraphicsDeviceType.h"
#include "unitysdk/UnityEngine/RuntimePlatform.h"

namespace System { class String; }

#define AEF79C75929ED19F_E92269C0BCE46622_OFFSET UNITYSDK_OFFSET(0xB4FAE70)
#define AEF79C75929ED19F__CTOR_OFFSET UNITYSDK_OFFSET(0xB4FAE20)

inline static constexpr unsigned int AEF79C75929ED19F_TypeDefinitionIndex = 7703;

struct alignas(8) AEF79C75929ED19F
{
	::UnityEngine::RuntimePlatform E7464F91C29FFD91; // 0x10
	::UnityEngine::Rendering::GraphicsDeviceType BE8490A842914A95; // 0x14
	::System::String* A6C84512C0DD5B26; // 0x18
	::System::String* E2A0C08071BECA8A; // 0x20
	::System::String* BB808CACAA7455F5; // 0x28
	::System::String* F1E4EB3B6421A9A0; // 0x30

	::System::Void _ctor(::UnityEngine::RuntimePlatform B15092996BE14091, ::UnityEngine::Rendering::GraphicsDeviceType BA7278B1F0D50E2A, ::System::String* BE26F91167D296CD, ::System::String* B23E8264B1F3CC4E, ::System::String* FF9C5E8A8485C5A4, ::System::String* F56C1A6C49174238)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimePlatform, ::UnityEngine::Rendering::GraphicsDeviceType, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AEF79C75929ED19F__CTOR_OFFSET))(this, B15092996BE14091, BA7278B1F0D50E2A, BE26F91167D296CD, B23E8264B1F3CC4E, FF9C5E8A8485C5A4, F56C1A6C49174238);
	}

	/*
	static ::AEF79C75929ED19F E92269C0BCE46622()
	{
		return ((::AEF79C75929ED19F(*)())((::PBYTE)hIl2Cpp + AEF79C75929ED19F_E92269C0BCE46622_OFFSET))();
	}
	*/
};
