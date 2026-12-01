#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOLEMOLE_MONODRAGUIOBJECT_EGEDFGLNCJH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x11881340)
#define MOLEMOLE_MONODRAGUIOBJECT_EGEDFGLNCJH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x11881370)
#define MOLEMOLE_MONODRAGUIOBJECT_EGEDFGLNCJH_INVOKE_OFFSET UNITYSDK_OFFSET(0x118810B0)
#define MOLEMOLE_MONODRAGUIOBJECT_EGEDFGLNCJH__CTOR_OFFSET UNITYSDK_OFFSET(0x118810A0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoDragUIObject_EGEDFGLNCJH_TypeDefinitionIndex = 82076;

	class MonoDragUIObject_EGEDFGLNCJH : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_EGEDFGLNCJH__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_EGEDFGLNCJH_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_EGEDFGLNCJH_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_EGEDFGLNCJH_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
