#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENIFEJBJBMO.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BGODEEEMAGG.h"

namespace MoleMole { class UIInLevelSkillButtonUltBaseController; }
namespace MoleMole { class UIInLevelSkillButtonUltChildWindowController; }
namespace MoleMole { class UIWindowController; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Transform; }

#define MINAJGGPOBL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15D69ED0)
#define MINAJGGPOBL_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x15D69F20)
#define MINAJGGPOBL_EDNKIDJMMJI_OFFSET UNITYSDK_OFFSET(0x15D6B460)
#define MINAJGGPOBL_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x15D6B4D0)
#define MINAJGGPOBL_ICJLNELKDHG_OFFSET UNITYSDK_OFFSET(0x15D6A0B0)
#define MINAJGGPOBL_JDDHCFHEKDH_OFFSET UNITYSDK_OFFSET(0x15D6A490)
#define MINAJGGPOBL_KCFCICEDFKC_OFFSET UNITYSDK_OFFSET(0x15D6AB70)
#define MINAJGGPOBL_KLLOOFOFLKO_OFFSET UNITYSDK_OFFSET(0x15D6AF70)
#define MINAJGGPOBL_LHEDNMOBDFG_OFFSET UNITYSDK_OFFSET(0x15D6B650)
#define MINAJGGPOBL_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x15D6B9D0)
#define MINAJGGPOBL_NGEKEFDAOMD_OFFSET UNITYSDK_OFFSET(0x15D6B170)
#define MINAJGGPOBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D69D40)
#define MINAJGGPOBL__CTOR_OFFSET UNITYSDK_OFFSET(0x15D69C30)

inline static constexpr unsigned int MINAJGGPOBL_TypeDefinitionIndex = 67549;

class MINAJGGPOBL : public ::System::Object
{
public:
	::MoleMole::UIInLevelSkillButtonUltBaseController* MOCAMHFEAOD; // 0x10
	::MoleMole::EntityHandle PGJCFMIKIGP; // 0x18
	::System::Collections::Generic::Dictionary_2<::ENIFEJBJBMO, ::MoleMole::UIInLevelSkillButtonUltBaseController*>* KGFMHIDJHEE; // 0x28
	::MoleMole::EntityHandle PCMGOIDOAPE; // 0x30
	::MoleMole::UIWindowController* ELJHNPLENLL; // 0x40
	::UnityEngine::Transform* CAOIIPEOMJO; // 0x48
	::MoleMole::UIInLevelSkillButtonUltChildWindowController* EPNKHNBFKFM; // 0x50
	::System::Boolean JPBNAAEAGIP; // 0x58
	::System::Boolean POJBBOIPEFH; // 0x59
	::System::Boolean PICADHGBAGH; // 0x5A

	::System::Void _ctor(::MoleMole::UIWindowController* HLMMCKCJLPN, ::UnityEngine::Transform* NKOHLPBBENE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MINAJGGPOBL__CTOR_OFFSET))(this, HLMMCKCJLPN, NKOHLPBBENE);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MINAJGGPOBL_DISPOSE_OFFSET))(this);
	}

	::System::Void ICJLNELKDHG(::BGODEEEMAGG DEIGIOACHIM)
	{
		return ((::System::Void(*)(::PVOID, ::BGODEEEMAGG))((::PBYTE)hIl2Cpp + MINAJGGPOBL_ICJLNELKDHG_OFFSET))(this, DEIGIOACHIM);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MINAJGGPOBL_PJOICDKBJKE_OFFSET))(this);
	}

	::MoleMole::UIInLevelSkillButtonUltBaseController* KCFCICEDFKC(::ENIFEJBJBMO DNNDMHLNPGB)
	{
		return ((::MoleMole::UIInLevelSkillButtonUltBaseController*(*)(::PVOID, ::ENIFEJBJBMO))((::PBYTE)hIl2Cpp + MINAJGGPOBL_KCFCICEDFKC_OFFSET))(this, DNNDMHLNPGB);
	}

	::System::Void KLLOOFOFLKO(::System::Boolean BBBBADHKIJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MINAJGGPOBL_KLLOOFOFLKO_OFFSET))(this, BBBBADHKIJJ);
	}

	::System::Void NGEKEFDAOMD(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MINAJGGPOBL_NGEKEFDAOMD_OFFSET))(this, CCPFNEJPEPE);
	}

	::MoleMole::EntityHandle EDNKIDJMMJI()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MINAJGGPOBL_EDNKIDJMMJI_OFFSET))(this);
	}

	::System::Void GNOFNKNJOLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MINAJGGPOBL_GNOFNKNJOLE_OFFSET))(this);
	}

	::System::Void LHEDNMOBDFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MINAJGGPOBL_LHEDNMOBDFG_OFFSET))(this);
	}

	::System::Boolean JDDHCFHEKDH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MINAJGGPOBL_JDDHCFHEKDH_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MINAJGGPOBL_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MINAJGGPOBL_EBKNDCDKOGD_OFFSET))(this);
	}
};
