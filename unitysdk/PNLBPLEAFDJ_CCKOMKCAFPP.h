#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PNLBPLEAFDJ;
namespace System { class Action; }

#define PNLBPLEAFDJ_CCKOMKCAFPP_EHDLIANDIIF_OFFSET UNITYSDK_OFFSET(0x18E7BD90)
#define PNLBPLEAFDJ_CCKOMKCAFPP__CTOR_OFFSET UNITYSDK_OFFSET(0x18E7BD80)

inline static constexpr unsigned int PNLBPLEAFDJ_CCKOMKCAFPP_TypeDefinitionIndex = 69019;

class PNLBPLEAFDJ_CCKOMKCAFPP : public ::System::Object
{
public:
	::PNLBPLEAFDJ* FNBOEMNMCMG; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::System::Boolean MLLGKGCDDLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLBPLEAFDJ_CCKOMKCAFPP__CTOR_OFFSET))(this);
	}

	::System::Void EHDLIANDIIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLBPLEAFDJ_CCKOMKCAFPP_EHDLIANDIIF_OFFSET))(this);
	}
};
