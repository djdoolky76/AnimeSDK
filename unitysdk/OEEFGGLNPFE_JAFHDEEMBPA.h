#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEGPHMFPJHN.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

class PJKKEDFPNOG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OEEFGGLNPFE_JAFHDEEMBPA_AFEFCJAPOGN_1_OFFSET UNITYSDK_OFFSET(0x14D0E090)
#define OEEFGGLNPFE_JAFHDEEMBPA_AFEFCJAPOGN_OFFSET UNITYSDK_OFFSET(0x14D0E030)
#define OEEFGGLNPFE_JAFHDEEMBPA_DKHDNANHMGG_OFFSET UNITYSDK_OFFSET(0x14D0E1C0)
#define OEEFGGLNPFE_JAFHDEEMBPA_ODFCBAOFGLH_OFFSET UNITYSDK_OFFSET(0x14D0DDD0)
#define OEEFGGLNPFE_JAFHDEEMBPA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0DDC0)

inline static constexpr unsigned int OEEFGGLNPFE_JAFHDEEMBPA_TypeDefinitionIndex = 79990;

class OEEFGGLNPFE_JAFHDEEMBPA : public ::System::Object
{
public:
	::DEGPHMFPJHN DANPLPADBPP; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* EHJEMKGKGFK; // 0x30
	::System::Boolean FLMLDPDJGOJ; // 0x38
	::System::Boolean LGBPINMDHPH; // 0x39
	::System::Byte _padding0[0x2];
	::System::Int32 JOCEBJFKJFO; // 0x3C
	::System::Single BOMJDHPFLLD; // 0x40
	::System::Int32 KCMGLMFHEJP; // 0x44
	::System::Int32 KJCDHKHKEIG; // 0x48
	::System::Int32 GHFKNFHJFFI; // 0x4C
	::System::Int32 CHBNHJFKHCG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEEFGGLNPFE_JAFHDEEMBPA__CTOR_OFFSET))(this);
	}

	::System::Void ODFCBAOFGLH(::PJKKEDFPNOG* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::PJKKEDFPNOG*))((::PBYTE)hIl2Cpp + OEEFGGLNPFE_JAFHDEEMBPA_ODFCBAOFGLH_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void AFEFCJAPOGN(::PJKKEDFPNOG* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::PJKKEDFPNOG*))((::PBYTE)hIl2Cpp + OEEFGGLNPFE_JAFHDEEMBPA_AFEFCJAPOGN_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void AFEFCJAPOGN_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEEFGGLNPFE_JAFHDEEMBPA_AFEFCJAPOGN_1_OFFSET))(this);
	}

	::System::Void DKHDNANHMGG(::KFPLIBLCPLG_BILLFDAJGAF PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + OEEFGGLNPFE_JAFHDEEMBPA_DKHDNANHMGG_OFFSET))(this, PHMDHAPANBN);
	}
};
