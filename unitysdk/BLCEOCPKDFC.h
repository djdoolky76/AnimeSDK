#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGKIKHMGBBK.h"
#include "unitysdk/PJCMEBIMIHO_JPLGLMFHIIL.h"
#include "unitysdk/EIBCFJLEAEJ.h"
#include "unitysdk/FLFFBKDHEHI.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class LCNOKPIKJGM;
class MJMPDMKOAFA;
namespace MoleMole { class UICinemaPlayPageController; }
namespace System { class Action; }
namespace System { class String; }

#define BLCEOCPKDFC_AEFLIELGBHE_OFFSET UNITYSDK_OFFSET(0x153EF4B0)
#define BLCEOCPKDFC_BEPMKEBPGIP_OFFSET UNITYSDK_OFFSET(0x153EF330)
#define BLCEOCPKDFC_IMEIOPBDCFD_OFFSET UNITYSDK_OFFSET(0x153EF710)
#define BLCEOCPKDFC_JHFJMIIEFOP_OFFSET UNITYSDK_OFFSET(0x153EF5D0)
#define BLCEOCPKDFC_OJMKFOPCGAI_OFFSET UNITYSDK_OFFSET(0x153EF7A0)
#define BLCEOCPKDFC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x153EF2B0)
#define BLCEOCPKDFC__CTOR_OFFSET UNITYSDK_OFFSET(0x153EF280)

inline static constexpr unsigned int BLCEOCPKDFC_TypeDefinitionIndex = 62796;

class BLCEOCPKDFC : public ::OGKIKHMGBBK
{
public:
	::MoleMole::UICinemaPlayPageController* IJPLGBJMJPB; // 0x20
	::MJMPDMKOAFA* ACGBODKPHCM; // 0x28

	::System::Void _ctor(::MoleMole::UICinemaPlayPageController* JGOGKJBFAFA, ::MJMPDMKOAFA* BKAJKNEJPMI, ::System::Int32 NLNMPJOJNGE, ::PJCMEBIMIHO_JPLGLMFHIIL JPJANAEFKIL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICinemaPlayPageController*, ::MJMPDMKOAFA*, ::System::Int32, ::PJCMEBIMIHO_JPLGLMFHIIL))((::PBYTE)hIl2Cpp + BLCEOCPKDFC__CTOR_OFFSET))(this, JGOGKJBFAFA, BKAJKNEJPMI, NLNMPJOJNGE, JPJANAEFKIL);
	}

	::System::Void _ctor_1(::MoleMole::UICinemaPlayPageController* JGOGKJBFAFA, ::MJMPDMKOAFA* BKAJKNEJPMI, ::System::String* DBGODLAFBDF, ::PJCMEBIMIHO_JPLGLMFHIIL JPJANAEFKIL, ::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICinemaPlayPageController*, ::MJMPDMKOAFA*, ::System::String*, ::PJCMEBIMIHO_JPLGLMFHIIL, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BLCEOCPKDFC__CTOR_1_OFFSET))(this, JGOGKJBFAFA, BKAJKNEJPMI, DBGODLAFBDF, JPJANAEFKIL, BKPCDAMPGJF);
	}

	::System::Void BEPMKEBPGIP(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + BLCEOCPKDFC_BEPMKEBPGIP_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void AEFLIELGBHE(::Foundation::ViewObject::ViewObjectHandle IBDBFADMNFJ, ::System::Int32 GGNOMFIIKCI, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + BLCEOCPKDFC_AEFLIELGBHE_OFFSET))(this, IBDBFADMNFJ, GGNOMFIIKCI, FBOBPCBMJCP);
	}

	::System::Void JHFJMIIEFOP(::Foundation::ViewObject::ViewObjectHandle IBDBFADMNFJ, ::EIBCFJLEAEJ DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle, ::EIBCFJLEAEJ))((::PBYTE)hIl2Cpp + BLCEOCPKDFC_JHFJMIIEFOP_OFFSET))(this, IBDBFADMNFJ, DFAEJKIBHIJ);
	}

	::System::Void IMEIOPBDCFD(::LCNOKPIKJGM* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + BLCEOCPKDFC_IMEIOPBDCFD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OJMKFOPCGAI(::Foundation::ViewObject::ViewObjectHandle IBDBFADMNFJ, ::FLFFBKDHEHI DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle, ::FLFFBKDHEHI))((::PBYTE)hIl2Cpp + BLCEOCPKDFC_OJMKFOPCGAI_OFFSET))(this, IBDBFADMNFJ, DFAEJKIBHIJ);
	}
};
