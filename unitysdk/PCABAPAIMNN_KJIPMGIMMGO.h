#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGCICMKEDJA_FBEMEDHGOFH.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define PCABAPAIMNN_KJIPMGIMMGO_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x18E2F900)
#define PCABAPAIMNN_KJIPMGIMMGO_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x18E2F970)
#define PCABAPAIMNN_KJIPMGIMMGO_INVOKE_OFFSET UNITYSDK_OFFSET(0x18E2F610)
#define PCABAPAIMNN_KJIPMGIMMGO__CTOR_OFFSET UNITYSDK_OFFSET(0x18E2F600)

inline static constexpr unsigned int PCABAPAIMNN_KJIPMGIMMGO_TypeDefinitionIndex = 45738;

class PCABAPAIMNN_KJIPMGIMMGO : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PCABAPAIMNN_KJIPMGIMMGO__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::IGCICMKEDJA_FBEMEDHGOFH Invoke(::UnityEngine::RaycastHit& HGBIMOMLDMH)
	{
		return ((::IGCICMKEDJA_FBEMEDHGOFH(*)(::PVOID, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + PCABAPAIMNN_KJIPMGIMMGO_INVOKE_OFFSET))(this, HGBIMOMLDMH);
	}

	::System::IAsyncResult* BeginInvoke(::UnityEngine::RaycastHit& HGBIMOMLDMH, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::RaycastHit&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PCABAPAIMNN_KJIPMGIMMGO_BEGININVOKE_OFFSET))(this, HGBIMOMLDMH, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::IGCICMKEDJA_FBEMEDHGOFH EndInvoke(::UnityEngine::RaycastHit& HGBIMOMLDMH, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::IGCICMKEDJA_FBEMEDHGOFH(*)(::PVOID, ::UnityEngine::RaycastHit&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PCABAPAIMNN_KJIPMGIMMGO_ENDINVOKE_OFFSET))(this, HGBIMOMLDMH, FEJGHKDKIIL);
	}
};
