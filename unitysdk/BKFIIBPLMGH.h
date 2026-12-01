#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIGeneralSmallTipsWidgetController; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define BKFIIBPLMGH_EPIKGLLMHAO_OFFSET UNITYSDK_OFFSET(0x14216600)
#define BKFIIBPLMGH_FLACDMDLDDC_OFFSET UNITYSDK_OFFSET(0x142165B0)
#define BKFIIBPLMGH_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x14216350)
#define BKFIIBPLMGH__CTOR_OFFSET UNITYSDK_OFFSET(0x14216340)

inline static constexpr unsigned int BKFIIBPLMGH_TypeDefinitionIndex = 71281;

class BKFIIBPLMGH : public ::System::Object
{
public:
	::MoleMole::UIBaseController* IHLDAGIKMKN; // 0x10
	::MoleMole::UIGeneralSmallTipsWidgetController* IONIKHJPDEP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFIIBPLMGH__CTOR_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE(::System::String* KGCEBLMAJAJ, ::Foundation::AssetPath JOOMHJPGKOD, ::UnityEngine::RectTransform* CFFLNEPIGOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::Foundation::AssetPath, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + BKFIIBPLMGH_NEEPDNJDOEE_OFFSET))(this, KGCEBLMAJAJ, JOOMHJPGKOD, CFFLNEPIGOE);
	}

	::System::Void FLACDMDLDDC(::MoleMole::UIBaseController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + BKFIIBPLMGH_FLACDMDLDDC_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void EPIKGLLMHAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFIIBPLMGH_EPIKGLLMHAO_OFFSET))(this);
	}
};
