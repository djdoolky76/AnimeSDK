#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/SkyRenderer_A1BCCFB3774962C8.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define SKYRENDERER_EC47DB7F977A2066_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14E3D3B0)
#define SKYRENDERER_EC47DB7F977A2066_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14E3D3E0)
#define SKYRENDERER_EC47DB7F977A2066_INVOKE_OFFSET UNITYSDK_OFFSET(0x14E3D390)
#define SKYRENDERER_EC47DB7F977A2066__CTOR_OFFSET UNITYSDK_OFFSET(0x14E3D330)

inline static constexpr unsigned int SkyRenderer_EC47DB7F977A2066_TypeDefinitionIndex = 47945;

class SkyRenderer_EC47DB7F977A2066 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SKYRENDERER_EC47DB7F977A2066__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::SkyRenderer_A1BCCFB3774962C8 Invoke()
	{
		return ((::SkyRenderer_A1BCCFB3774962C8(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYRENDERER_EC47DB7F977A2066_INVOKE_OFFSET))(this);
	}

	::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SKYRENDERER_EC47DB7F977A2066_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::SkyRenderer_A1BCCFB3774962C8 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::SkyRenderer_A1BCCFB3774962C8(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SKYRENDERER_EC47DB7F977A2066_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
