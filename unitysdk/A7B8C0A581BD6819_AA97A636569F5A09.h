#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define A7B8C0A581BD6819_AA97A636569F5A09_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x9CC44B0)
#define A7B8C0A581BD6819_AA97A636569F5A09_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x9CC44D0)
#define A7B8C0A581BD6819_AA97A636569F5A09_INVOKE_OFFSET UNITYSDK_OFFSET(0x9CC44A0)
#define A7B8C0A581BD6819_AA97A636569F5A09__CTOR_OFFSET UNITYSDK_OFFSET(0x9CC4430)

inline static constexpr unsigned int A7B8C0A581BD6819_AA97A636569F5A09_TypeDefinitionIndex = 22757;

class A7B8C0A581BD6819_AA97A636569F5A09 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_AA97A636569F5A09__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::Action_1<::UnityEngine::GameObject*>* B811794FFF463A4D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_AA97A636569F5A09_INVOKE_OFFSET))(this, B811794FFF463A4D);
	}

	::System::IAsyncResult* BeginInvoke(::System::Action_1<::UnityEngine::GameObject*>* B811794FFF463A4D, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Action_1<::UnityEngine::GameObject*>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_AA97A636569F5A09_BEGININVOKE_OFFSET))(this, B811794FFF463A4D, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_AA97A636569F5A09_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
