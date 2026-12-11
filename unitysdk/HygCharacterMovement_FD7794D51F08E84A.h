#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/HygCollisionResult.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define HYGCHARACTERMOVEMENT_FD7794D51F08E84A_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CB70)
#define HYGCHARACTERMOVEMENT_FD7794D51F08E84A_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CC20)
#define HYGCHARACTERMOVEMENT_FD7794D51F08E84A_INVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CB50)
#define HYGCHARACTERMOVEMENT_FD7794D51F08E84A__CTOR_OFFSET UNITYSDK_OFFSET(0xBA7CAD0)

inline static constexpr unsigned int HygCharacterMovement_FD7794D51F08E84A_TypeDefinitionIndex = 9741;

class HygCharacterMovement_FD7794D51F08E84A : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_FD7794D51F08E84A__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::HygCollisionResult& FA287873D6AE52FF, ::UnityEngine::Vector3& E4CCD1E62445A1D6, ::UnityEngine::Vector3& B954C9B2D80F9902)
	{
		return ((::System::Void(*)(::PVOID, ::HygCollisionResult&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_FD7794D51F08E84A_INVOKE_OFFSET))(this, FA287873D6AE52FF, E4CCD1E62445A1D6, B954C9B2D80F9902);
	}

	::System::IAsyncResult* BeginInvoke(::HygCollisionResult& FA287873D6AE52FF, ::UnityEngine::Vector3& E4CCD1E62445A1D6, ::UnityEngine::Vector3& B954C9B2D80F9902, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::HygCollisionResult&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_FD7794D51F08E84A_BEGININVOKE_OFFSET))(this, FA287873D6AE52FF, E4CCD1E62445A1D6, B954C9B2D80F9902, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::HygCollisionResult& FA287873D6AE52FF, ::UnityEngine::Vector3& E4CCD1E62445A1D6, ::UnityEngine::Vector3& B954C9B2D80F9902, ::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::HygCollisionResult&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_FD7794D51F08E84A_ENDINVOKE_OFFSET))(this, FA287873D6AE52FF, E4CCD1E62445A1D6, B954C9B2D80F9902, EA4F97DD668BF1E6);
	}
};
