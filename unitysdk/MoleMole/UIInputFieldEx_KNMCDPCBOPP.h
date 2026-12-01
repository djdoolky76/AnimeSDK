#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MKKOBMGEEEJ_NLIBILONEJJ;
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }
namespace UnityEngine::UI { class InputField; }
namespace UnityEngine::UI { class InputField_OnValidateInput; }

#define MOLEMOLE_UIINPUTFIELDEX_KNMCDPCBOPP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1C9CAF00)
#define MOLEMOLE_UIINPUTFIELDEX_KNMCDPCBOPP__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1C9CAF20)
#define MOLEMOLE_UIINPUTFIELDEX_KNMCDPCBOPP__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1C9CAFD0)
#define MOLEMOLE_UIINPUTFIELDEX_KNMCDPCBOPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9CAEF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInputFieldEx_KNMCDPCBOPP_TypeDefinitionIndex = 61959;

	class UIInputFieldEx_KNMCDPCBOPP : public ::System::Object
	{
	public:
		::System::Action* NKLLILGNCCD; // 0x10
		::UnityEngine::UI::InputField_OnValidateInput* LHNGNGNBECP; // 0x18
		::System::Action* CCBKJAGOKHN; // 0x20
		::UnityEngine::Events::UnityAction_1<::System::String*>* NPNONHLAIMN; // 0x28
		::UnityEngine::UI::InputField* JONINLHMHOP; // 0x30

		::System::Void _ctor(::UnityEngine::Events::UnityAction_1<::System::String*>* NPNONHLAIMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_KNMCDPCBOPP__CTOR_OFFSET))(this, NPNONHLAIMN);
		}

		::System::Void _ctor_1(::System::Action* NKLLILGNCCD, ::System::Action* CCBKJAGOKHN, ::UnityEngine::UI::InputField_OnValidateInput* LHNGNGNBECP, ::UnityEngine::Events::UnityAction_1<::System::String*>* NPNONHLAIMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*, ::UnityEngine::UI::InputField_OnValidateInput*, ::UnityEngine::Events::UnityAction_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_KNMCDPCBOPP__CTOR_1_OFFSET))(this, NKLLILGNCCD, CCBKJAGOKHN, LHNGNGNBECP, NPNONHLAIMN);
		}

		::System::Void _ctor_2(::System::Action* NKLLILGNCCD, ::System::Action* CCBKJAGOKHN, ::MKKOBMGEEEJ_NLIBILONEJJ* LHNGNGNBECP, ::UnityEngine::Events::UnityAction_1<::System::String*>* NPNONHLAIMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*, ::MKKOBMGEEEJ_NLIBILONEJJ*, ::UnityEngine::Events::UnityAction_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_KNMCDPCBOPP__CTOR_2_OFFSET))(this, NKLLILGNCCD, CCBKJAGOKHN, LHNGNGNBECP, NPNONHLAIMN);
		}

		::System::Void _ctor_3(::System::Action* NKLLILGNCCD, ::System::Action* CCBKJAGOKHN, ::MKKOBMGEEEJ_NLIBILONEJJ* LHNGNGNBECP, ::UnityEngine::Events::UnityAction_1<::System::String*>* NPNONHLAIMN, ::UnityEngine::UI::InputField* JONINLHMHOP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*, ::MKKOBMGEEEJ_NLIBILONEJJ*, ::UnityEngine::Events::UnityAction_1<::System::String*>*, ::UnityEngine::UI::InputField*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_KNMCDPCBOPP__CTOR_3_OFFSET))(this, NKLLILGNCCD, CCBKJAGOKHN, LHNGNGNBECP, NPNONHLAIMN, JONINLHMHOP);
		}
	};
}
