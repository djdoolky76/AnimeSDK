#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCAKOFEKDOK.h"
#include "unitysdk/MoleMole/Battle/MaterialPropertyModifierExtraParams.h"
#include "unitysdk/KFEDHOJNBHG.h"

class AFLAOKIDGNF;
class ALEKNKCABNB;
namespace MoleMole::Config { class RenderMaterial; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBCIMCIDIOJ_INGCODKMOKD_OFFSET UNITYSDK_OFFSET(0x15B3E450)
#define KBCIMCIDIOJ_KDOJFBFJMJD_OFFSET UNITYSDK_OFFSET(0x15B3E500)
#define KBCIMCIDIOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B3E3A0)

inline static constexpr unsigned int KBCIMCIDIOJ_TypeDefinitionIndex = 40896;

class KBCIMCIDIOJ : public ::JCAKOFEKDOK
{
public:
	::MoleMole::Battle::MaterialPropertyModifierExtraParams CEOAGCIODCH; // 0x10
	::AFLAOKIDGNF* IFIKPNLOIMD; // 0x38
	::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* HKGLLLDGNNI; // 0x40

	::System::Void _ctor(::AFLAOKIDGNF* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::AFLAOKIDGNF*))((::PBYTE)hIl2Cpp + KBCIMCIDIOJ__CTOR_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void KDOJFBFJMJD(::KFEDHOJNBHG& IPLFPALKGGO)
	{
		return ((::System::Void(*)(::PVOID, ::KFEDHOJNBHG&))((::PBYTE)hIl2Cpp + KBCIMCIDIOJ_KDOJFBFJMJD_OFFSET))(this, IPLFPALKGGO);
	}

	static ::MoleMole::Battle::MaterialPropertyModifierExtraParams INGCODKMOKD(::ALEKNKCABNB* HBJOMBHDEDL)
	{
		return ((::MoleMole::Battle::MaterialPropertyModifierExtraParams(*)(::ALEKNKCABNB*))((::PBYTE)hIl2Cpp + KBCIMCIDIOJ_INGCODKMOKD_OFFSET))(HBJOMBHDEDL);
	}
};
