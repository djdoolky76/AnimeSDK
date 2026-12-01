#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGHIIDNPMKL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GCBPDKKKMLI.h"
#include "unitysdk/System/ValueTuple_3.h"

class KHGAIBOOHAL;
namespace MoleMole { class UIPerformPageController; }
namespace System { class Action; }

#define EFJPFLGAIOE_BLJJFOCPIPJ_OFFSET UNITYSDK_OFFSET(0x161F9940)
#define EFJPFLGAIOE_FGPJLELAPPB_OFFSET UNITYSDK_OFFSET(0x161FA210)
#define EFJPFLGAIOE_HIACJNMPLAF_OFFSET UNITYSDK_OFFSET(0x161FA080)
#define EFJPFLGAIOE_KCENDLLECFK_OFFSET UNITYSDK_OFFSET(0x161F98E0)
#define EFJPFLGAIOE_NKNJINJBIGD_OFFSET UNITYSDK_OFFSET(0x161F98F0)
#define EFJPFLGAIOE_OHCFPOEBLCM_OFFSET UNITYSDK_OFFSET(0x161F9D70)
#define EFJPFLGAIOE_OPJDOKKHECK_OFFSET UNITYSDK_OFFSET(0x161FA220)
#define EFJPFLGAIOE_PGEFLEKLPFB_OFFSET UNITYSDK_OFFSET(0x161FA250)
#define EFJPFLGAIOE__CTOR_OFFSET UNITYSDK_OFFSET(0x161F98C0)

inline static constexpr unsigned int EFJPFLGAIOE_TypeDefinitionIndex = 46172;

class EFJPFLGAIOE : public ::System::Object
{
public:
	::MoleMole::UIPerformPageController* HGPEFJJCKLI; // 0x10
	::AGHIIDNPMKL JNECHHFMNGF; // 0x18
	::System::Action* NACJPPKBCNH; // 0x30

	::System::Void _ctor(::AGHIIDNPMKL JPPDCEHGNNE, ::System::Action* EFBPPCOHMEJ)
	{
		return ((::System::Void(*)(::PVOID, ::AGHIIDNPMKL, ::System::Action*))((::PBYTE)hIl2Cpp + EFJPFLGAIOE__CTOR_OFFSET))(this, JPPDCEHGNNE, EFBPPCOHMEJ);
	}

	::System::Boolean KCENDLLECFK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJPFLGAIOE_KCENDLLECFK_OFFSET))(this);
	}

	::System::Boolean NKNJINJBIGD(::System::Double NBEGCDAHBFN, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Double, ::System::Single))((::PBYTE)hIl2Cpp + EFJPFLGAIOE_NKNJINJBIGD_OFFSET))(this, NBEGCDAHBFN, JIFKLPMPILA);
	}

	static ::System::Boolean BLJJFOCPIPJ(::MoleMole::UIPerformPageController*& BODPCNOGFKB)
	{
		return ((::System::Boolean(*)(::MoleMole::UIPerformPageController*&))((::PBYTE)hIl2Cpp + EFJPFLGAIOE_BLJJFOCPIPJ_OFFSET))(BODPCNOGFKB);
	}

	::System::ValueTuple_3<::System::Boolean, ::System::Boolean, ::MoleMole::UIPerformPageController*> OHCFPOEBLCM(::EFJPFLGAIOE* FLKHPEDKLLN, ::KHGAIBOOHAL* CLNLHJDDAEP)
	{
		return ((::System::ValueTuple_3<::System::Boolean, ::System::Boolean, ::MoleMole::UIPerformPageController*>(*)(::PVOID, ::EFJPFLGAIOE*, ::KHGAIBOOHAL*))((::PBYTE)hIl2Cpp + EFJPFLGAIOE_OHCFPOEBLCM_OFFSET))(this, FLKHPEDKLLN, CLNLHJDDAEP);
	}

	::System::Void HIACJNMPLAF(::EFJPFLGAIOE* BADBADNMMLG, ::KHGAIBOOHAL* BEBMAMELJKN)
	{
		return ((::System::Void(*)(::PVOID, ::EFJPFLGAIOE*, ::KHGAIBOOHAL*))((::PBYTE)hIl2Cpp + EFJPFLGAIOE_HIACJNMPLAF_OFFSET))(this, BADBADNMMLG, BEBMAMELJKN);
	}

	::System::Void FGPJLELAPPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJPFLGAIOE_FGPJLELAPPB_OFFSET))(this);
	}

	::GCBPDKKKMLI OPJDOKKHECK()
	{
		return ((::GCBPDKKKMLI(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJPFLGAIOE_OPJDOKKHECK_OFFSET))(this);
	}

	::System::Void PGEFLEKLPFB(::EFJPFLGAIOE* KGKAIGEIEGH)
	{
		return ((::System::Void(*)(::PVOID, ::EFJPFLGAIOE*))((::PBYTE)hIl2Cpp + EFJPFLGAIOE_PGEFLEKLPFB_OFFSET))(this, KGKAIGEIEGH);
	}
};
