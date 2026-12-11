#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Collider; }

#define HYGCHARACTERMOVEMENT_BCEFE480E421AA3A_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CD80)
#define HYGCHARACTERMOVEMENT_BCEFE480E421AA3A_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CDA0)
#define HYGCHARACTERMOVEMENT_BCEFE480E421AA3A_INVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CD70)
#define HYGCHARACTERMOVEMENT_BCEFE480E421AA3A__CTOR_OFFSET UNITYSDK_OFFSET(0xBA7CC50)

inline static constexpr unsigned int HygCharacterMovement_BCEFE480E421AA3A_TypeDefinitionIndex = 9742;

class HygCharacterMovement_BCEFE480E421AA3A : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_BCEFE480E421AA3A__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::UnityEngine::Collider* AFC9CD7A1B394C34)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_BCEFE480E421AA3A_INVOKE_OFFSET))(this, AFC9CD7A1B394C34);
	}

	::System::IAsyncResult* BeginInvoke(::UnityEngine::Collider* AFC9CD7A1B394C34, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Collider*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_BCEFE480E421AA3A_BEGININVOKE_OFFSET))(this, AFC9CD7A1B394C34, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_BCEFE480E421AA3A_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
