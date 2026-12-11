#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HygCollisionBehavior.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Collider; }

#define HYGCHARACTERMOVEMENTUTIL_BCD4DC580CF3EFB6_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC338010)
#define HYGCHARACTERMOVEMENTUTIL_BCD4DC580CF3EFB6_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC338030)
#define HYGCHARACTERMOVEMENTUTIL_BCD4DC580CF3EFB6_INVOKE_OFFSET UNITYSDK_OFFSET(0xC338000)
#define HYGCHARACTERMOVEMENTUTIL_BCD4DC580CF3EFB6__CTOR_OFFSET UNITYSDK_OFFSET(0xC337EE0)

inline static constexpr unsigned int HygCharacterMovementUtil_BCD4DC580CF3EFB6_TypeDefinitionIndex = 12329;

class HygCharacterMovementUtil_BCD4DC580CF3EFB6 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_BCD4DC580CF3EFB6__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::HygCollisionBehavior Invoke(::UnityEngine::Collider* AFC9CD7A1B394C34)
	{
		return ((::HygCollisionBehavior(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_BCD4DC580CF3EFB6_INVOKE_OFFSET))(this, AFC9CD7A1B394C34);
	}

	::System::IAsyncResult* BeginInvoke(::UnityEngine::Collider* AFC9CD7A1B394C34, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Collider*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_BCD4DC580CF3EFB6_BEGININVOKE_OFFSET))(this, AFC9CD7A1B394C34, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::HygCollisionBehavior EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::HygCollisionBehavior(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENTUTIL_BCD4DC580CF3EFB6_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
