#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MoleMole { class MonoDragUIObject; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_MONODRAGUIOBJECT_KCFFJPJDLDP_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x16E7FDA0)
#define MOLEMOLE_MONODRAGUIOBJECT_KCFFJPJDLDP_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x16E7FDE0)
#define MOLEMOLE_MONODRAGUIOBJECT_KCFFJPJDLDP_INVOKE_OFFSET UNITYSDK_OFFSET(0x16E7F800)
#define MOLEMOLE_MONODRAGUIOBJECT_KCFFJPJDLDP__CTOR_OFFSET UNITYSDK_OFFSET(0x16E7F7F0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoDragUIObject_KCFFJPJDLDP_TypeDefinitionIndex = 82079;

	class MonoDragUIObject_KCFFJPJDLDP : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_KCFFJPJDLDP__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Void Invoke(::MoleMole::MonoDragUIObject* OFDMGINKNNK, ::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_KCFFJPJDLDP_INVOKE_OFFSET))(this, OFDMGINKNNK, ALOJNMGCDDN);
		}

		::System::IAsyncResult* BeginInvoke(::MoleMole::MonoDragUIObject* OFDMGINKNNK, ::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MoleMole::MonoDragUIObject*, ::UnityEngine::EventSystems::PointerEventData*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_KCFFJPJDLDP_BEGININVOKE_OFFSET))(this, OFDMGINKNNK, ALOJNMGCDDN, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_KCFFJPJDLDP_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
