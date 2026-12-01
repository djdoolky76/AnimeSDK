#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MJJBOGDNLGL;
class PMIJEGNGJLI;
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_BJGPMAHACIP_AHLACJFKPJB_OFFSET UNITYSDK_OFFSET(0x1964CFA0)
#define DKELAAFJIGL_BJGPMAHACIP_BHEBGNNHGBO_OFFSET UNITYSDK_OFFSET(0x1964CF30)
#define DKELAAFJIGL_BJGPMAHACIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1964CF20)

inline static constexpr unsigned int DKELAAFJIGL_BJGPMAHACIP_TypeDefinitionIndex = 67317;

class DKELAAFJIGL_BJGPMAHACIP : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10
	::PMIJEGNGJLI* EDFDMAAPJOL; // 0x18
	::System::Int32 JPDJDMDLIGI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_BJGPMAHACIP__CTOR_OFFSET))(this);
	}

	::System::Void BHEBGNNHGBO(::MJJBOGDNLGL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MJJBOGDNLGL*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_BJGPMAHACIP_BHEBGNNHGBO_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void AHLACJFKPJB(::MJJBOGDNLGL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MJJBOGDNLGL*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_BJGPMAHACIP_AHLACJFKPJB_OFFSET))(this, KGJJFADDCOI);
	}
};
