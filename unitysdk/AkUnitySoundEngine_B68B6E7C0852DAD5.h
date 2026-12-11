#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define AKUNITYSOUNDENGINE_B68B6E7C0852DAD5_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x6159100)
#define AKUNITYSOUNDENGINE_B68B6E7C0852DAD5_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x6159120)
#define AKUNITYSOUNDENGINE_B68B6E7C0852DAD5_INVOKE_OFFSET UNITYSDK_OFFSET(0x61590F0)
#define AKUNITYSOUNDENGINE_B68B6E7C0852DAD5__CTOR_OFFSET UNITYSDK_OFFSET(0x6159080)

inline static constexpr unsigned int AkUnitySoundEngine_B68B6E7C0852DAD5_TypeDefinitionIndex = 55891;

class AkUnitySoundEngine_B68B6E7C0852DAD5 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINE_B68B6E7C0852DAD5__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::UInt64 Invoke(::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::System::UInt64(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINE_B68B6E7C0852DAD5_INVOKE_OFFSET))(this, ACD87A545B888497);
	}

	::System::IAsyncResult* BeginInvoke(::UnityEngine::GameObject* ACD87A545B888497, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::GameObject*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINE_B68B6E7C0852DAD5_BEGININVOKE_OFFSET))(this, ACD87A545B888497, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::UInt64 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINE_B68B6E7C0852DAD5_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
