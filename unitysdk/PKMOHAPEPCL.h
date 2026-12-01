#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DGHAJPOCBMO;
class IPCJCODBDHM;
class KNNCJLEMCJA;

#define PKMOHAPEPCL_GPCKLHMLPAP_OFFSET UNITYSDK_OFFSET(0x13132BE0)
#define PKMOHAPEPCL_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x131327D0)
#define PKMOHAPEPCL__CTOR_OFFSET UNITYSDK_OFFSET(0x13132770)

inline static constexpr unsigned int PKMOHAPEPCL_TypeDefinitionIndex = 60188;

class PKMOHAPEPCL : public ::System::Object
{
public:
	::DGHAJPOCBMO* LPFHIJMBEAB; // 0x10
	::DGHAJPOCBMO* IPKKBDEAEAJ; // 0x18
	::DGHAJPOCBMO* JFPFJDEBFKP; // 0x20
	::KNNCJLEMCJA* EIENIKLBMOG; // 0x28
	::IPCJCODBDHM* JLHHCBKHGFG; // 0x30

	::System::Void _ctor(::KNNCJLEMCJA* BAJOMODLNCG)
	{
		return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*))((::PBYTE)hIl2Cpp + PKMOHAPEPCL__CTOR_OFFSET))(this, BAJOMODLNCG);
	}

	::System::Void GPCKLHMLPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMOHAPEPCL_GPCKLHMLPAP_OFFSET))(this);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMOHAPEPCL_PDAGLIECNBH_OFFSET))(this);
	}
};
