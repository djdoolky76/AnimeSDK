#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDECLNBKNC.h"

namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIUrbanMapRightListRowNormalContext; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define NPNCDJIKIFG_ELMPMNLKCOL_OFFSET UNITYSDK_OFFSET(0x136B3860)
#define NPNCDJIKIFG_HOENLPKDBKE_OFFSET UNITYSDK_OFFSET(0x136B3700)
#define NPNCDJIKIFG_KJCAGLLHGOP_OFFSET UNITYSDK_OFFSET(0x136B3BD0)
#define NPNCDJIKIFG_MCFJCCKBAEB_OFFSET UNITYSDK_OFFSET(0x136B3A20)
#define NPNCDJIKIFG_OHLFBLBJGFF_OFFSET UNITYSDK_OFFSET(0x136B3BE0)
#define NPNCDJIKIFG_OPPMMIPNKMG_OFFSET UNITYSDK_OFFSET(0x136B3D90)
#define NPNCDJIKIFG_POOEKOEGDGB_OFFSET UNITYSDK_OFFSET(0x136B3DD0)
#define NPNCDJIKIFG__CTOR_OFFSET UNITYSDK_OFFSET(0x136B3B70)

inline static constexpr unsigned int NPNCDJIKIFG_TypeDefinitionIndex = 68432;

class NPNCDJIKIFG : public ::NCDECLNBKNC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNCDJIKIFG__CTOR_OFFSET))(this);
	}

	::System::Void HOENLPKDBKE(::System::String* IHLDAGIKMKN, ::System::Func_1<::MoleMole::UIControllerContextBase*>* IBBPDFFLKDB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Func_1<::MoleMole::UIControllerContextBase*>*))((::PBYTE)hIl2Cpp + NPNCDJIKIFG_HOENLPKDBKE_OFFSET))(this, IHLDAGIKMKN, IBBPDFFLKDB);
	}

	::System::Void ELMPMNLKCOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNCDJIKIFG_ELMPMNLKCOL_OFFSET))(this);
	}

	::System::Void MCFJCCKBAEB(::System::String* IHLDAGIKMKN, ::System::Func_1<::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>*>* IBBPDFFLKDB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Func_1<::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>*>*))((::PBYTE)hIl2Cpp + NPNCDJIKIFG_MCFJCCKBAEB_OFFSET))(this, IHLDAGIKMKN, IBBPDFFLKDB);
	}

	::System::Void KJCAGLLHGOP(::System::String* JHCNJMPAMGC, ::System::Func_1<::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>*>* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Func_1<::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>*>*))((::PBYTE)hIl2Cpp + NPNCDJIKIFG_KJCAGLLHGOP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::String* OHLFBLBJGFF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNCDJIKIFG_OHLFBLBJGFF_OFFSET))(this);
	}

	::System::Void OPPMMIPNKMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNCDJIKIFG_OPPMMIPNKMG_OFFSET))(this);
	}

	::System::Void POOEKOEGDGB(::System::String* JHCNJMPAMGC, ::System::Func_1<::MoleMole::UIControllerContextBase*>* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Func_1<::MoleMole::UIControllerContextBase*>*))((::PBYTE)hIl2Cpp + NPNCDJIKIFG_POOEKOEGDGB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
