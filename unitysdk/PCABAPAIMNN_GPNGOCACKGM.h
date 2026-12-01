#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGCICMKEDJA_FBEMEDHGOFH.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define PCABAPAIMNN_GPNGOCACKGM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1CF15D80)
#define PCABAPAIMNN_GPNGOCACKGM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1CF15E10)
#define PCABAPAIMNN_GPNGOCACKGM_INVOKE_OFFSET UNITYSDK_OFFSET(0x1CF15A60)
#define PCABAPAIMNN_GPNGOCACKGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF15A50)

inline static constexpr unsigned int PCABAPAIMNN_GPNGOCACKGM_TypeDefinitionIndex = 45737;

class PCABAPAIMNN_GPNGOCACKGM : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PCABAPAIMNN_GPNGOCACKGM__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::UnityEngine::RaycastHit& HGBIMOMLDMH, ::IGCICMKEDJA_FBEMEDHGOFH LMHMGAAINJO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit&, ::IGCICMKEDJA_FBEMEDHGOFH))((::PBYTE)hIl2Cpp + PCABAPAIMNN_GPNGOCACKGM_INVOKE_OFFSET))(this, HGBIMOMLDMH, LMHMGAAINJO);
	}

	::System::IAsyncResult* BeginInvoke(::UnityEngine::RaycastHit& HGBIMOMLDMH, ::IGCICMKEDJA_FBEMEDHGOFH LMHMGAAINJO, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::RaycastHit&, ::IGCICMKEDJA_FBEMEDHGOFH, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PCABAPAIMNN_GPNGOCACKGM_BEGININVOKE_OFFSET))(this, HGBIMOMLDMH, LMHMGAAINJO, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::UnityEngine::RaycastHit& HGBIMOMLDMH, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PCABAPAIMNN_GPNGOCACKGM_ENDINVOKE_OFFSET))(this, HGBIMOMLDMH, FEJGHKDKIIL);
	}
};
