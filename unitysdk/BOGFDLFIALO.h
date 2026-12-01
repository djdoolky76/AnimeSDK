#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapPointWidgetContext; }
template <typename T> class PGMHFOFPNIN_1;

#define BOGFDLFIALO_BONBHNJJKDG_OFFSET UNITYSDK_OFFSET(0x126C7FD0)
#define BOGFDLFIALO_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x126C8370)
#define BOGFDLFIALO_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x126C7F70)
#define BOGFDLFIALO_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x126C8040)
#define BOGFDLFIALO_KCKAIJLJHJG_OFFSET UNITYSDK_OFFSET(0x126C80D0)
#define BOGFDLFIALO_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x126C7DB0)
#define BOGFDLFIALO__CTOR_OFFSET UNITYSDK_OFFSET(0x126C8320)

inline static constexpr unsigned int BOGFDLFIALO_TypeDefinitionIndex = 85039;

class BOGFDLFIALO : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* NJLPFAHAFDJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGFDLFIALO__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BOGFDLFIALO_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGFDLFIALO_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void BONBHNJJKDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGFDLFIALO_BONBHNJJKDG_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapPointWidgetContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapPointWidgetContext*))((::PBYTE)hIl2Cpp + BOGFDLFIALO_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void KCKAIJLJHJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGFDLFIALO_KCKAIJLJHJG_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGFDLFIALO_DGOPHPDMBAJ_OFFSET))(this);
	}
};
