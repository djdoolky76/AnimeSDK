#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEHEINEKKAB.h"

namespace MoleMole { class UIBubbleTips; }
namespace System { class Action; }

#define BMOLOGJLOPM_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x16786270)
#define BMOLOGJLOPM__CTOR_OFFSET UNITYSDK_OFFSET(0x16786260)

inline static constexpr unsigned int BMOLOGJLOPM_TypeDefinitionIndex = 67491;

class BMOLOGJLOPM : public ::CEHEINEKKAB
{
public:
	::MoleMole::UIBubbleTips* PMMEIGKPMIM; // 0x18

	::System::Void _ctor(::MoleMole::UIBubbleTips* PMMEIGKPMIM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBubbleTips*))((::PBYTE)hIl2Cpp + BMOLOGJLOPM__CTOR_OFFSET))(this, PMMEIGKPMIM);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + BMOLOGJLOPM_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}
};
