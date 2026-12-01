#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOLEMOLE_DRAGABLERECTCONTROLLER_IKLPBBJFFJH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1C29B670)
#define MOLEMOLE_DRAGABLERECTCONTROLLER_IKLPBBJFFJH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1C29B6A0)
#define MOLEMOLE_DRAGABLERECTCONTROLLER_IKLPBBJFFJH_INVOKE_OFFSET UNITYSDK_OFFSET(0x1C29B3D0)
#define MOLEMOLE_DRAGABLERECTCONTROLLER_IKLPBBJFFJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C29B3C0)

namespace MoleMole
{
	inline static constexpr unsigned int DragableRectController_IKLPBBJFFJH_TypeDefinitionIndex = 79906;

	class DragableRectController_IKLPBBJFFJH : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_DRAGABLERECTCONTROLLER_IKLPBBJFFJH__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Boolean Invoke()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DRAGABLERECTCONTROLLER_IKLPBBJFFJH_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_DRAGABLERECTCONTROLLER_IKLPBBJFFJH_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_DRAGABLERECTCONTROLLER_IKLPBBJFFJH_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
