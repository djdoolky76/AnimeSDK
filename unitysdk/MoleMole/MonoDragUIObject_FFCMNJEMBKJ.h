#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MoleMole { class MonoDragUIObject; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOLEMOLE_MONODRAGUIOBJECT_FFCMNJEMBKJ_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153050F0)
#define MOLEMOLE_MONODRAGUIOBJECT_FFCMNJEMBKJ_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15305120)
#define MOLEMOLE_MONODRAGUIOBJECT_FFCMNJEMBKJ_INVOKE_OFFSET UNITYSDK_OFFSET(0x15304BD0)
#define MOLEMOLE_MONODRAGUIOBJECT_FFCMNJEMBKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15304BC0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoDragUIObject_FFCMNJEMBKJ_TypeDefinitionIndex = 82081;

	class MonoDragUIObject_FFCMNJEMBKJ : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_FFCMNJEMBKJ__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Void Invoke(::MoleMole::MonoDragUIObject* OFDMGINKNNK)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_FFCMNJEMBKJ_INVOKE_OFFSET))(this, OFDMGINKNNK);
		}

		::System::IAsyncResult* BeginInvoke(::MoleMole::MonoDragUIObject* OFDMGINKNNK, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MoleMole::MonoDragUIObject*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_FFCMNJEMBKJ_BEGININVOKE_OFFSET))(this, OFDMGINKNNK, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_FFCMNJEMBKJ_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
