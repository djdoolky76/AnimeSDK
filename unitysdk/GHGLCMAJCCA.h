#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MFADKANMGKI;
namespace MoleMole { class UIInterKnowCourseTopPointWidgetController; }

#define GHGLCMAJCCA_CBDNJGONHLP_OFFSET UNITYSDK_OFFSET(0x13C16C50)
#define GHGLCMAJCCA_LNGGNBAPCAK_OFFSET UNITYSDK_OFFSET(0x13C16B90)
#define GHGLCMAJCCA__CTOR_OFFSET UNITYSDK_OFFSET(0x13C16B80)

inline static constexpr unsigned int GHGLCMAJCCA_TypeDefinitionIndex = 66842;

class GHGLCMAJCCA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHGLCMAJCCA__CTOR_OFFSET))(this);
	}

	static ::MFADKANMGKI* LNGGNBAPCAK(::MFADKANMGKI* HBLEODHOKMA)
	{
		return ((::MFADKANMGKI*(*)(::MFADKANMGKI*))((::PBYTE)hIl2Cpp + GHGLCMAJCCA_LNGGNBAPCAK_OFFSET))(HBLEODHOKMA);
	}

	static ::System::Void CBDNJGONHLP(::MoleMole::UIInterKnowCourseTopPointWidgetController* CLMANDAPMGH, ::MFADKANMGKI* APENHINGKOM)
	{
		return ((::System::Void(*)(::MoleMole::UIInterKnowCourseTopPointWidgetController*, ::MFADKANMGKI*))((::PBYTE)hIl2Cpp + GHGLCMAJCCA_CBDNJGONHLP_OFFSET))(CLMANDAPMGH, APENHINGKOM);
	}
};
