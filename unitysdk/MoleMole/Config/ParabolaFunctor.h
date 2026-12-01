#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MoleMole/Config/ParabolaFunctor_CCFOKAOCPFN.h"
#include "unitysdk/MoleMole/Config/ParabolaFunctor_DADLENJEKCM.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_CONFIG_PARABOLAFUNCTOR_FGPFGODKEGC_OFFSET UNITYSDK_OFFSET(0x1D1F1D10)
#define MOLEMOLE_CONFIG_PARABOLAFUNCTOR_GET_MAXSPEED_OFFSET UNITYSDK_OFFSET(0x1D1F1990)
#define MOLEMOLE_CONFIG_PARABOLAFUNCTOR_GET_MINSPEED_OFFSET UNITYSDK_OFFSET(0x1D1F1980)
#define MOLEMOLE_CONFIG_PARABOLAFUNCTOR_GKCGIMAKCLM_OFFSET UNITYSDK_OFFSET(0x1D1F2160)
#define MOLEMOLE_CONFIG_PARABOLAFUNCTOR_HGFCCDJMLPK_OFFSET UNITYSDK_OFFSET(0x1D1F2600)
#define MOLEMOLE_CONFIG_PARABOLAFUNCTOR_JCOOJCJPPKG_OFFSET UNITYSDK_OFFSET(0x1D1F2470)
#define MOLEMOLE_CONFIG_PARABOLAFUNCTOR_LEICKJNIFMA_OFFSET UNITYSDK_OFFSET(0x1D1F1B60)
#define MOLEMOLE_CONFIG_PARABOLAFUNCTOR_LPEBANGIADM_OFFSET UNITYSDK_OFFSET(0x1D1F19B0)
#define MOLEMOLE_CONFIG_PARABOLAFUNCTOR_OCGBDHNKJLC_OFFSET UNITYSDK_OFFSET(0x1D1F1DD0)
#define MOLEMOLE_CONFIG_PARABOLAFUNCTOR_PDIHNOCLMFJ_OFFSET UNITYSDK_OFFSET(0x1D1F1EB0)
#define MOLEMOLE_CONFIG_PARABOLAFUNCTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1F19A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ParabolaFunctor_TypeDefinitionIndex = 72946;

	class ParabolaFunctor : public ::System::Object
	{
	public:
		// static const ::System::Single ConstanstG; // 0x0
		::UnityEngine::Vector2 SpeedZone; // 0x10
		::UnityEngine::Vector2 AngleZone; // 0x18
		::System::Single Gravity; // 0x20
		::System::Int32 AngleCalStep; // 0x24
		::System::Single expectSpeed; // 0x28
		::System::Single expectAngle; // 0x2C
		::System::Single expectTime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PARABOLAFUNCTOR__CTOR_OFFSET))(this);
		}

		::System::Single get_MinSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PARABOLAFUNCTOR_GET_MINSPEED_OFFSET))(this);
		}

		::System::Single get_MaxSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PARABOLAFUNCTOR_GET_MAXSPEED_OFFSET))(this);
		}

		::System::Single LPEBANGIADM(::MoleMole::Config::ParabolaFunctor_DADLENJEKCM KJHCACIPENN, ::System::Single PHGBPLFHOPC, ::System::Single OBGNHPKGLKP, ::System::Single BFJPOCHLEAO, ::System::Single& NBEGCDAHBFN)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Config::ParabolaFunctor_DADLENJEKCM, ::System::Single, ::System::Single, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PARABOLAFUNCTOR_LPEBANGIADM_OFFSET))(this, KJHCACIPENN, PHGBPLFHOPC, OBGNHPKGLKP, BFJPOCHLEAO, NBEGCDAHBFN);
		}

		static ::System::Void FGPFGODKEGC(::UnityEngine::Vector3 OFPKANOIGHM, ::UnityEngine::Vector3 NEEJDANNOOC, ::UnityEngine::Vector3 PLGIKCFABDO, ::System::Single BGILMOHNNPA, ::System::Single MCNEKGJFPEL, ::System::Single HNADDAHLIFJ)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PARABOLAFUNCTOR_FGPFGODKEGC_OFFSET))(OFPKANOIGHM, NEEJDANNOOC, PLGIKCFABDO, BGILMOHNNPA, MCNEKGJFPEL, HNADDAHLIFJ);
		}

		::System::Single OCGBDHNKJLC(::MoleMole::Config::ParabolaFunctor_DADLENJEKCM KJHCACIPENN, ::System::Single COGNKKJBMBK, ::System::Single JIGMKHLNJBL)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Config::ParabolaFunctor_DADLENJEKCM, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PARABOLAFUNCTOR_OCGBDHNKJLC_OFFSET))(this, KJHCACIPENN, COGNKKJBMBK, JIGMKHLNJBL);
		}

		::MoleMole::Config::ParabolaFunctor_CCFOKAOCPFN PDIHNOCLMFJ(::System::Single COGNKKJBMBK, ::System::Single JIGMKHLNJBL)
		{
			return ((::MoleMole::Config::ParabolaFunctor_CCFOKAOCPFN(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PARABOLAFUNCTOR_PDIHNOCLMFJ_OFFSET))(this, COGNKKJBMBK, JIGMKHLNJBL);
		}

		::System::Single LEICKJNIFMA(::MoleMole::Config::ParabolaFunctor_DADLENJEKCM KJHCACIPENN, ::System::Single PHGBPLFHOPC, ::System::Single OBGNHPKGLKP, ::System::Boolean DOIJJCGLEKO, ::System::Single& NBEGCDAHBFN)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Config::ParabolaFunctor_DADLENJEKCM, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PARABOLAFUNCTOR_LEICKJNIFMA_OFFSET))(this, KJHCACIPENN, PHGBPLFHOPC, OBGNHPKGLKP, DOIJJCGLEKO, NBEGCDAHBFN);
		}

		::System::Boolean JCOOJCJPPKG(::MoleMole::Config::ParabolaFunctor_CCFOKAOCPFN& FNBDDGINFIM, ::MoleMole::Config::ParabolaFunctor_CCFOKAOCPFN& EOGOIINBLCJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ParabolaFunctor_CCFOKAOCPFN&, ::MoleMole::Config::ParabolaFunctor_CCFOKAOCPFN&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PARABOLAFUNCTOR_JCOOJCJPPKG_OFFSET))(this, FNBDDGINFIM, EOGOIINBLCJ);
		}

		::MoleMole::Config::ParabolaFunctor_CCFOKAOCPFN GKCGIMAKCLM(::MoleMole::Config::ParabolaFunctor_DADLENJEKCM KJHCACIPENN, ::System::Single COGNKKJBMBK, ::System::Single JIGMKHLNJBL)
		{
			return ((::MoleMole::Config::ParabolaFunctor_CCFOKAOCPFN(*)(::PVOID, ::MoleMole::Config::ParabolaFunctor_DADLENJEKCM, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PARABOLAFUNCTOR_GKCGIMAKCLM_OFFSET))(this, KJHCACIPENN, COGNKKJBMBK, JIGMKHLNJBL);
		}

		::System::Single HGFCCDJMLPK(::System::Single IMGIOJJDPOA, ::System::Single JIGMKHLNJBL, ::System::Boolean DOIJJCGLEKO, ::System::Single IKBNGMEDDPC)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PARABOLAFUNCTOR_HGFCCDJMLPK_OFFSET))(this, IMGIOJJDPOA, JIGMKHLNJBL, DOIJJCGLEKO, IKBNGMEDDPC);
		}
	};
}
