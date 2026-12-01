#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJGFEFOCAAF;
namespace MoleMole { class UIZenkovItemIconBtnWidgetController; }

#define CJGFEFOCAAF_KNLOIHBAAHL_HICPAKNLFLB_OFFSET UNITYSDK_OFFSET(0x18381E70)
#define CJGFEFOCAAF_KNLOIHBAAHL__CTOR_OFFSET UNITYSDK_OFFSET(0x18381E60)

inline static constexpr unsigned int CJGFEFOCAAF_KNLOIHBAAHL_TypeDefinitionIndex = 42365;

class CJGFEFOCAAF_KNLOIHBAAHL : public ::System::Object
{
public:
	::CJGFEFOCAAF* FNBOEMNMCMG; // 0x10
	::MoleMole::UIZenkovItemIconBtnWidgetController* DCFGPKLKLCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGFEFOCAAF_KNLOIHBAAHL__CTOR_OFFSET))(this);
	}

	::System::Void HICPAKNLFLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGFEFOCAAF_KNLOIHBAAHL_HICPAKNLFLB_OFFSET))(this);
	}
};
