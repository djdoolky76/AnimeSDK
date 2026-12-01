#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }

#define ENIHLHAFPLG_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1719E970)
#define ENIHLHAFPLG_DGCLEKBEJGG_OFFSET UNITYSDK_OFFSET(0x1719F540)
#define ENIHLHAFPLG_ECMNNEOCPLN_OFFSET UNITYSDK_OFFSET(0x1719F530)
#define ENIHLHAFPLG_GICBKCCOPII_OFFSET UNITYSDK_OFFSET(0x1719EE50)
#define ENIHLHAFPLG_HCPMODPNCOI_OFFSET UNITYSDK_OFFSET(0x1719E730)
#define ENIHLHAFPLG_LGCGHCIFFGH_OFFSET UNITYSDK_OFFSET(0x1719F550)
#define ENIHLHAFPLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1719E690)

inline static constexpr unsigned int ENIHLHAFPLG_TypeDefinitionIndex = 94478;

class ENIHLHAFPLG : public ::System::Object
{
public:
	::MoleMole::EntityHandle JHHGGMHAEBM; // 0x10
	::FluffyUnderware::Curvy::CurvySpline* JHLJOKMHELP; // 0x20
	::UnityEngine::Vector3 KGOJELCCMFG; // 0x28
	::System::Single KHDHLFMHJPL; // 0x34
	::UnityEngine::Vector3 IFLOOGANGMP; // 0x38
	::System::Single KMKOHDCPLJN; // 0x44
	::UnityEngine::Vector3 CJEADJPAHKF; // 0x48
	::System::ValueTuple_2<::System::Single, ::System::Single> LGDIGLEGCBJ; // 0x54
	::UnityEngine::Vector3 EFMPLGHHKMB; // 0x5C
	::System::Single MKCIMILHPFA; // 0x68
	::System::Boolean DMPIMOEIGKN; // 0x6C
	::System::Boolean _AGPGGHECNJN_k__BackingField; // 0x6D
	::System::Byte _padding0[0x2];
	::System::Single EKDDDGJGNOO; // 0x70

	::System::Void _ctor(::MoleMole::EntityHandle GBHIOJNDKEM, ::UnityEngine::Vector3 OFPKANOIGHM, ::FluffyUnderware::Curvy::CurvySpline* KGODOGFKCCK, ::System::Single EODLKHMNCLM, ::System::Single FMFNCMCILOL, ::System::Single KAHMHFCNBFF, ::System::Single IEKNBAFAPMA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::UnityEngine::Vector3, ::FluffyUnderware::Curvy::CurvySpline*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ENIHLHAFPLG__CTOR_OFFSET))(this, GBHIOJNDKEM, OFPKANOIGHM, KGODOGFKCCK, EODLKHMNCLM, FMFNCMCILOL, KAHMHFCNBFF, IEKNBAFAPMA);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIHLHAFPLG_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void GICBKCCOPII(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENIHLHAFPLG_GICBKCCOPII_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void ECMNNEOCPLN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENIHLHAFPLG_ECMNNEOCPLN_OFFSET))(this, HNKPIJBBEMN);
	}

	::FluffyUnderware::Curvy::CurvySpline* DGCLEKBEJGG()
	{
		return ((::FluffyUnderware::Curvy::CurvySpline*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIHLHAFPLG_DGCLEKBEJGG_OFFSET))(this);
	}

	::System::Void HCPMODPNCOI(::FluffyUnderware::Curvy::CurvySpline* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + ENIHLHAFPLG_HCPMODPNCOI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LGCGHCIFFGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIHLHAFPLG_LGCGHCIFFGH_OFFSET))(this);
	}
};
