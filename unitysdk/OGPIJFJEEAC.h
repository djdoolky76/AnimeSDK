#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOACGFGCIBF.h"
#include "unitysdk/System/Object.h"

class OBNHLNIGNOK;

#define OGPIJFJEEAC_GDCKCPKCIKB_OFFSET UNITYSDK_OFFSET(0x21404300)
#define OGPIJFJEEAC_ILLGCJMJEAC_OFFSET UNITYSDK_OFFSET(0x214044B0)
#define OGPIJFJEEAC_MNHIEJNEKAJ_OFFSET UNITYSDK_OFFSET(0x214044F0)
#define OGPIJFJEEAC_OADPGCECGCA_OFFSET UNITYSDK_OFFSET(0x21404650)
#define OGPIJFJEEAC_PPLFKFFNMIB_OFFSET UNITYSDK_OFFSET(0x21404360)
#define OGPIJFJEEAC__CCTOR_OFFSET UNITYSDK_OFFSET(0x214042F0)

inline static constexpr unsigned int OGPIJFJEEAC_TypeDefinitionIndex = 99060;

class OGPIJFJEEAC : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_EGNADEJJPLL()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OGPIJFJEEAC_TypeDefinitionIndex)->GetStaticField(0x166A0);
	}
	// static const ::System::Int32 IJLGLNAIBFB = 0x7D0; // 0x0
	// static const ::System::Int32 LKIJNGJFCCN = 0x0; // 0x0
	// static const ::System::Int32 JEEHLIFHOEI = 0x7D0; // 0x0
	// static const ::System::Int32 GGCJNGONKOL = 0xFA0; // 0x0
	// static const ::System::Int32 FADPDMFKJDH = 0x1770; // 0x0
	// static const ::System::Int32 FEDCGOBJDDI = 0x1F40; // 0x0
	// static const ::System::Int32 KLOCANNIOHB = 0x2710; // 0x0
	// static const ::System::Int32 ECBBKNAHDGG = 0x7CF; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGPIJFJEEAC__CCTOR_OFFSET))();
	}

	static ::System::Int32 GDCKCPKCIKB(::System::Int32 MBNBIOOKCDM)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGPIJFJEEAC_GDCKCPKCIKB_OFFSET))(MBNBIOOKCDM);
	}

	static ::System::Int32 PPLFKFFNMIB(::FOACGFGCIBF GIFOCLMAOPI, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Int32(*)(::FOACGFGCIBF, ::System::UInt32))((::PBYTE)hIl2Cpp + OGPIJFJEEAC_PPLFKFFNMIB_OFFSET))(GIFOCLMAOPI, HJCGMCBJIIM);
	}

	static ::System::Single MNHIEJNEKAJ(::OBNHLNIGNOK* OECBODJHOOD)
	{
		return ((::System::Single(*)(::OBNHLNIGNOK*))((::PBYTE)hIl2Cpp + OGPIJFJEEAC_MNHIEJNEKAJ_OFFSET))(OECBODJHOOD);
	}

	static ::System::Int32 ILLGCJMJEAC(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OGPIJFJEEAC_ILLGCJMJEAC_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Int32 OADPGCECGCA(::System::Int32 BGIGPGMHHNF)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGPIJFJEEAC_OADPGCECGCA_OFFSET))(BGIGPGMHHNF);
	}
};
