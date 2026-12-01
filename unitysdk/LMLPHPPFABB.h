#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFMAIJLAAMH.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"

class IGDHCHHCBJK;
class NOONMOBHIDO;
namespace MoleMole { class UIInLevelMainPageController; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Threading::Tasks { class Task; }

#define LMLPHPPFABB_FCPHIEFPGJA_OFFSET UNITYSDK_OFFSET(0x15A34D30)
#define LMLPHPPFABB_GENHKPKOEOB_OFFSET UNITYSDK_OFFSET(0x15A34F90)
#define LMLPHPPFABB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15A34F00)
#define LMLPHPPFABB_JHBNDHOAFGB_OFFSET UNITYSDK_OFFSET(0x15A35250)
#define LMLPHPPFABB_KCFPNCFMLMO_OFFSET UNITYSDK_OFFSET(0x15A35AF0)
#define LMLPHPPFABB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A34AC0)
#define LMLPHPPFABB__CTOR_OFFSET UNITYSDK_OFFSET(0x15A34CB0)

inline static constexpr unsigned int LMLPHPPFABB_TypeDefinitionIndex = 55926;

class LMLPHPPFABB : public ::AFMAIJLAAMH
{
public:
	::NOONMOBHIDO* MILCFKFFMAF; // 0x40
	::IGDHCHHCBJK* PLJPIFLOMJF; // 0x48
	::MoleMole::UIInLevelMainPageController* EBDLICMBALB; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Threading::Tasks::Task* FCPHIEFPGJA()
	{
		return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB_FCPHIEFPGJA_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB_HLFIANNEPJE_OFFSET))(this);
	}

	::MoleMole::ELocalPlayType GENHKPKOEOB()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB_GENHKPKOEOB_OFFSET))(this);
	}

	::System::Void JHBNDHOAFGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB_JHBNDHOAFGB_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* KCFPNCFMLMO()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB_KCFPNCFMLMO_OFFSET))(this);
	}
};
