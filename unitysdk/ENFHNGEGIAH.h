#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACHDFNHKJBG;
namespace MoleMole { class UIActivityDemoTrialBGEffectWidgetController; }
namespace MoleMole { class UIBaseController; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define ENFHNGEGIAH_KHKDIMNBBNB_OFFSET UNITYSDK_OFFSET(0x156E6170)
#define ENFHNGEGIAH__CTOR_OFFSET UNITYSDK_OFFSET(0x156E6160)

inline static constexpr unsigned int ENFHNGEGIAH_TypeDefinitionIndex = 85830;

class ENFHNGEGIAH : public ::System::Object
{
public:
	// static const ::System::String* EHLLCMJIHHD; // 0x0
	// static const ::System::String* AMJHCNFFKPC; // 0x0
	// static const ::System::String* BCJPMAJKPHI; // 0x0
	::MoleMole::UIBaseController* PAMDEBNABHB; // 0x10
	::UnityEngine::RectTransform* APLOBGNENDK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENFHNGEGIAH__CTOR_OFFSET))(this);
	}

	::MoleMole::UIActivityDemoTrialBGEffectWidgetController* KHKDIMNBBNB(::ACHDFNHKJBG* IHEHPBOMLGJ, ::System::Collections::Generic::List_1<::System::Int32>* ABMOACHNBGA, ::System::Action* FFCLNMNKHDP, ::System::Boolean BIBMDJKBAIK)
	{
		return ((::MoleMole::UIActivityDemoTrialBGEffectWidgetController*(*)(::PVOID, ::ACHDFNHKJBG*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + ENFHNGEGIAH_KHKDIMNBBNB_OFFSET))(this, IHEHPBOMLGJ, ABMOACHNBGA, FFCLNMNKHDP, BIBMDJKBAIK);
	}
};
