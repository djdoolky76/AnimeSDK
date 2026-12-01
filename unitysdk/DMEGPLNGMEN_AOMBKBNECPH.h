#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define DMEGPLNGMEN_AOMBKBNECPH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x161D4A30)
#define DMEGPLNGMEN_AOMBKBNECPH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x161D4AE0)
#define DMEGPLNGMEN_AOMBKBNECPH_INVOKE_OFFSET UNITYSDK_OFFSET(0x161D46E0)
#define DMEGPLNGMEN_AOMBKBNECPH__CTOR_OFFSET UNITYSDK_OFFSET(0x161D46D0)

inline static constexpr unsigned int DMEGPLNGMEN_AOMBKBNECPH_TypeDefinitionIndex = 87479;

class DMEGPLNGMEN_AOMBKBNECPH : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DMEGPLNGMEN_AOMBKBNECPH__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::UnityEngine::RaycastHit& JFGPMNMFAHA, ::System::Single& BBDMNCGNJMI, ::System::Single& PKAKLBPNKPC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + DMEGPLNGMEN_AOMBKBNECPH_INVOKE_OFFSET))(this, JFGPMNMFAHA, BBDMNCGNJMI, PKAKLBPNKPC);
	}

	::System::IAsyncResult* BeginInvoke(::UnityEngine::RaycastHit& JFGPMNMFAHA, ::System::Single& BBDMNCGNJMI, ::System::Single& PKAKLBPNKPC, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::RaycastHit&, ::System::Single&, ::System::Single&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DMEGPLNGMEN_AOMBKBNECPH_BEGININVOKE_OFFSET))(this, JFGPMNMFAHA, BBDMNCGNJMI, PKAKLBPNKPC, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::UnityEngine::RaycastHit& JFGPMNMFAHA, ::System::Single& BBDMNCGNJMI, ::System::Single& PKAKLBPNKPC, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit&, ::System::Single&, ::System::Single&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DMEGPLNGMEN_AOMBKBNECPH_ENDINVOKE_OFFSET))(this, JFGPMNMFAHA, BBDMNCGNJMI, PKAKLBPNKPC, FEJGHKDKIIL);
	}
};
