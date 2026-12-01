#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFBGMACJIAC.h"
#include "unitysdk/System/Object.h"

class ALPNAABCJIC;
namespace MoleMole { class UIInLevelMonsterHudWidgetController; }
namespace UnityEngine { class RectTransform; }

#define OEMCBHNJMJC_EMMECJOPKLB__CTOR_OFFSET UNITYSDK_OFFSET(0x14895910)

inline static constexpr unsigned int OEMCBHNJMJC_EMMECJOPKLB_TypeDefinitionIndex = 59555;

class OEMCBHNJMJC_EMMECJOPKLB : public ::System::Object
{
public:
	::ALPNAABCJIC* JFNJFFHKKJJ; // 0x10
	::MoleMole::UIInLevelMonsterHudWidgetController* MHJCJPAOCME; // 0x18
	::UnityEngine::RectTransform* NBFFCFIIMOP; // 0x20
	::System::UInt32 MAIHFMOONFM; // 0x28
	::System::Int32 JGEPCIMLLKM; // 0x2C
	::System::UInt64 EJJIHOMJPGC; // 0x30
	::System::Single IBLABEECFNE; // 0x38
	::System::Boolean BMOMKCMOBFC; // 0x3C
	::System::Byte _padding0[0x3];
	::PFBGMACJIAC MPFOHMKMAGF; // 0x40

	::System::Void _ctor(::System::UInt32 HJCGMCBJIIM, ::System::UInt64 LKPLLCPOEFH, ::MoleMole::UIInLevelMonsterHudWidgetController* FMEJGAHPNPM, ::UnityEngine::RectTransform* DPOPLIPMOHI, ::ALPNAABCJIC* DNDEDPBHDOD, ::PFBGMACJIAC CJKBODGDFOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::MoleMole::UIInLevelMonsterHudWidgetController*, ::UnityEngine::RectTransform*, ::ALPNAABCJIC*, ::PFBGMACJIAC))((::PBYTE)hIl2Cpp + OEMCBHNJMJC_EMMECJOPKLB__CTOR_OFFSET))(this, HJCGMCBJIIM, LKPLLCPOEFH, FMEJGAHPNPM, DPOPLIPMOHI, DNDEDPBHDOD, CJKBODGDFOD);
	}
};
