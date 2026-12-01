#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CHELHIINLLH;
namespace MoleMole { class UIInLevelNPCNameWidgetController; }

#define CHELHIINLLH_BKEBLNNPMMJ_JMBGMBINFKE_OFFSET UNITYSDK_OFFSET(0x15AC5BB0)
#define CHELHIINLLH_BKEBLNNPMMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15AC5BA0)

inline static constexpr unsigned int CHELHIINLLH_BKEBLNNPMMJ_TypeDefinitionIndex = 95113;

class CHELHIINLLH_BKEBLNNPMMJ : public ::System::Object
{
public:
	::CHELHIINLLH* FNBOEMNMCMG; // 0x10
	::UnityEngine::Vector3 LCLPCOEIIFJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHELHIINLLH_BKEBLNNPMMJ__CTOR_OFFSET))(this);
	}

	::System::Void JMBGMBINFKE(::System::UInt32 OOFOCBNMLHG, ::MoleMole::UIInLevelNPCNameWidgetController* FMEJGAHPNPM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::UIInLevelNPCNameWidgetController*))((::PBYTE)hIl2Cpp + CHELHIINLLH_BKEBLNNPMMJ_JMBGMBINFKE_OFFSET))(this, OOFOCBNMLHG, FMEJGAHPNPM);
	}
};
