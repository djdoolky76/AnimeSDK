#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LFFLLAABOJP;
namespace MoleMole { class UIGeneralSDKLoginDialogPopWindowController; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LFFLLAABOJP_GNMJPMKBODO_KFAICBNDHJC_OFFSET UNITYSDK_OFFSET(0x13F316F0)
#define LFFLLAABOJP_GNMJPMKBODO__CTOR_OFFSET UNITYSDK_OFFSET(0x13F316E0)

inline static constexpr unsigned int LFFLLAABOJP_GNMJPMKBODO_TypeDefinitionIndex = 83092;

class LFFLLAABOJP_GNMJPMKBODO : public ::System::Object
{
public:
	::System::String* OBNIEHHJDBI; // 0x10
	::LFFLLAABOJP* FNBOEMNMCMG; // 0x18
	::System::Action_1<::MoleMole::UIGeneralSDKLoginDialogPopWindowController*>* ODLOLNKMBLE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP_GNMJPMKBODO__CTOR_OFFSET))(this);
	}

	::System::Void KFAICBNDHJC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFLLAABOJP_GNMJPMKBODO_KFAICBNDHJC_OFFSET))(this);
	}
};
