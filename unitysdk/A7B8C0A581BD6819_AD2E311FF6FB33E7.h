#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define A7B8C0A581BD6819_AD2E311FF6FB33E7_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x9CC4570)
#define A7B8C0A581BD6819_AD2E311FF6FB33E7_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x9CC45B0)
#define A7B8C0A581BD6819_AD2E311FF6FB33E7_INVOKE_OFFSET UNITYSDK_OFFSET(0x9CC4560)
#define A7B8C0A581BD6819_AD2E311FF6FB33E7__CTOR_OFFSET UNITYSDK_OFFSET(0x9CC44E0)

inline static constexpr unsigned int A7B8C0A581BD6819_AD2E311FF6FB33E7_TypeDefinitionIndex = 22758;

class A7B8C0A581BD6819_AD2E311FF6FB33E7 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_AD2E311FF6FB33E7__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::UnityEngine::GameObject* B5672D24CCB126FA, ::UnityEngine::GameObject* F8485DE5DDA91C0A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_AD2E311FF6FB33E7_INVOKE_OFFSET))(this, B5672D24CCB126FA, F8485DE5DDA91C0A);
	}

	::System::IAsyncResult* BeginInvoke(::UnityEngine::GameObject* B5672D24CCB126FA, ::UnityEngine::GameObject* F8485DE5DDA91C0A, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_AD2E311FF6FB33E7_BEGININVOKE_OFFSET))(this, B5672D24CCB126FA, F8485DE5DDA91C0A, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_AD2E311FF6FB33E7_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
