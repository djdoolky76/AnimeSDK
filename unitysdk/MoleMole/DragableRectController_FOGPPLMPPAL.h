#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOLEMOLE_DRAGABLERECTCONTROLLER_FOGPPLMPPAL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1AB36EE0)
#define MOLEMOLE_DRAGABLERECTCONTROLLER_FOGPPLMPPAL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1AB36F10)
#define MOLEMOLE_DRAGABLERECTCONTROLLER_FOGPPLMPPAL_INVOKE_OFFSET UNITYSDK_OFFSET(0x1AB36C50)
#define MOLEMOLE_DRAGABLERECTCONTROLLER_FOGPPLMPPAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB36C40)

namespace MoleMole
{
	inline static constexpr unsigned int DragableRectController_FOGPPLMPPAL_TypeDefinitionIndex = 79905;

	class DragableRectController_FOGPPLMPPAL : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_DRAGABLERECTCONTROLLER_FOGPPLMPPAL__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DRAGABLERECTCONTROLLER_FOGPPLMPPAL_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_DRAGABLERECTCONTROLLER_FOGPPLMPPAL_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_DRAGABLERECTCONTROLLER_FOGPPLMPPAL_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
