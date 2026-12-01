#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OIJCJJHNOJO_KGFMLCHKGJI.h"

namespace MoleMole { class UIBubbleTips; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OIJCJJHNOJO_ALBNEPGMPFE_OFFSET UNITYSDK_OFFSET(0x14D27D00)
#define OIJCJJHNOJO_JPKJMIKDDLH_OFFSET UNITYSDK_OFFSET(0x14D27F10)
#define OIJCJJHNOJO_LCLEJNCCOCG_OFFSET UNITYSDK_OFFSET(0x14D27940)
#define OIJCJJHNOJO_OLDPOJJDNNM_OFFSET UNITYSDK_OFFSET(0x14D28250)

inline static constexpr unsigned int OIJCJJHNOJO_TypeDefinitionIndex = 59437;

class OIJCJJHNOJO : public ::System::Object
{
public:
	// static const ::System::Single HIFGJMKDKIH; // 0x0

	static ::System::Void LCLEJNCCOCG(::MoleMole::UIBubbleTips* MEDBFAOEGMB, ::OIJCJJHNOJO_KGFMLCHKGJI AICNJKAMCKE, ::System::Action* BCJAOGIOBKL)
	{
		return ((::System::Void(*)(::MoleMole::UIBubbleTips*, ::OIJCJJHNOJO_KGFMLCHKGJI, ::System::Action*))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_LCLEJNCCOCG_OFFSET))(MEDBFAOEGMB, AICNJKAMCKE, BCJAOGIOBKL);
	}

	static ::MoleMole::UIBubbleTips* JPKJMIKDDLH(::System::Boolean MONCHGMGEEA, ::System::Int32 OEEGJCGEELB, ::OIJCJJHNOJO_KGFMLCHKGJI AICNJKAMCKE, ::System::Action* FBOBPCBMJCP)
	{
		return ((::MoleMole::UIBubbleTips*(*)(::System::Boolean, ::System::Int32, ::OIJCJJHNOJO_KGFMLCHKGJI, ::System::Action*))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_JPKJMIKDDLH_OFFSET))(MONCHGMGEEA, OEEGJCGEELB, AICNJKAMCKE, FBOBPCBMJCP);
	}

	static ::System::Void ALBNEPGMPFE(::MoleMole::UIBubbleTips* MEDBFAOEGMB, ::System::String* KPDCAFOJBBB, ::System::Collections::Generic::List_1<::System::String*>* OCNGPMJKAJM)
	{
		return ((::System::Void(*)(::MoleMole::UIBubbleTips*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_ALBNEPGMPFE_OFFSET))(MEDBFAOEGMB, KPDCAFOJBBB, OCNGPMJKAJM);
	}

	static ::System::Void OLDPOJJDNNM(::System::Int32 KHEOFNMEPBG)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_OLDPOJJDNNM_OFFSET))(KHEOFNMEPBG);
	}
};
