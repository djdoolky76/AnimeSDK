#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BCELJLLOAFK;
class DKDEPLEBEDP;
class HHNMCKBIJAE;
class MFGAHCEBGLE;
class MNAAEEIBKEJ;
class NPMDJLIFFLE;
namespace FluffyUnderware::Curvy { class CurvySpline; }

#define EFKKMKAPBHA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x154C1630)
#define EFKKMKAPBHA_DGCLEKBEJGG_OFFSET UNITYSDK_OFFSET(0x154C17E0)
#define EFKKMKAPBHA_ECMNNEOCPLN_OFFSET UNITYSDK_OFFSET(0x154C17D0)
#define EFKKMKAPBHA_GICBKCCOPII_OFFSET UNITYSDK_OFFSET(0x154C1020)
#define EFKKMKAPBHA_HCPMODPNCOI_OFFSET UNITYSDK_OFFSET(0x154C0DC0)
#define EFKKMKAPBHA_LGCGHCIFFGH_OFFSET UNITYSDK_OFFSET(0x154C17C0)
#define EFKKMKAPBHA__CCTOR_OFFSET UNITYSDK_OFFSET(0x154C1000)
#define EFKKMKAPBHA__CTOR_OFFSET UNITYSDK_OFFSET(0x154C0D30)

inline static constexpr unsigned int EFKKMKAPBHA_TypeDefinitionIndex = 45169;

class EFKKMKAPBHA : public ::System::Object
{
public:
	static ::System::Single* StaticGet_KLDLCGHIDOG()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(EFKKMKAPBHA_TypeDefinitionIndex)->GetStaticField(0x10C40);
	}
	static ::System::Single* StaticGet_CKGAMLKEEMA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(EFKKMKAPBHA_TypeDefinitionIndex)->GetStaticField(0x10C44);
	}
	::FluffyUnderware::Curvy::CurvySpline* JHLJOKMHELP; // 0x10
	::System::Single KMKOHDCPLJN; // 0x18
	::System::Boolean _AGPGGHECNJN_k__BackingField; // 0x1C
	::System::Boolean DMPIMOEIGKN; // 0x1D
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 EFMPLGHHKMB; // 0x20
	::UnityEngine::Vector3 KGOJELCCMFG; // 0x2C
	::UnityEngine::Vector3 CJEADJPAHKF; // 0x38
	::System::ValueTuple_2<::System::Single, ::System::Single> LGDIGLEGCBJ; // 0x44
	::System::Single EKDDDGJGNOO; // 0x4C
	::System::Single MKCIMILHPFA; // 0x50
	::UnityEngine::Vector3 IFLOOGANGMP; // 0x54
	::System::Single KHDHLFMHJPL; // 0x60

	::System::Void _ctor(::UnityEngine::Vector3 OFPKANOIGHM, ::FluffyUnderware::Curvy::CurvySpline* KGODOGFKCCK, ::System::Single EODLKHMNCLM, ::System::Single FMFNCMCILOL, ::System::Single KAHMHFCNBFF, ::System::Single IEKNBAFAPMA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::FluffyUnderware::Curvy::CurvySpline*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EFKKMKAPBHA__CTOR_OFFSET))(this, OFPKANOIGHM, KGODOGFKCCK, EODLKHMNCLM, FMFNCMCILOL, KAHMHFCNBFF, IEKNBAFAPMA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFKKMKAPBHA__CCTOR_OFFSET))();
	}

	::System::Void GICBKCCOPII(::System::Single JIFKLPMPILA, ::NPMDJLIFFLE* LOJHPNADACG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + EFKKMKAPBHA_GICBKCCOPII_OFFSET))(this, JIFKLPMPILA, LOJHPNADACG);
	}

	::System::Void APNOPDLLKKA(::MFGAHCEBGLE* MHADLIAJLNE, ::DKDEPLEBEDP* ELOAPDIMMPP, ::HHNMCKBIJAE* JOAAFHNJDAN, ::NPMDJLIFFLE* LOJHPNADACG, ::BCELJLLOAFK* DDOLAPJDGPB, ::MNAAEEIBKEJ* LDMBIMJOKPI)
	{
		return ((::System::Void(*)(::PVOID, ::MFGAHCEBGLE*, ::DKDEPLEBEDP*, ::HHNMCKBIJAE*, ::NPMDJLIFFLE*, ::BCELJLLOAFK*, ::MNAAEEIBKEJ*))((::PBYTE)hIl2Cpp + EFKKMKAPBHA_APNOPDLLKKA_OFFSET))(this, MHADLIAJLNE, ELOAPDIMMPP, JOAAFHNJDAN, LOJHPNADACG, DDOLAPJDGPB, LDMBIMJOKPI);
	}

	::System::Boolean LGCGHCIFFGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFKKMKAPBHA_LGCGHCIFFGH_OFFSET))(this);
	}

	::System::Void ECMNNEOCPLN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EFKKMKAPBHA_ECMNNEOCPLN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCPMODPNCOI(::FluffyUnderware::Curvy::CurvySpline* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + EFKKMKAPBHA_HCPMODPNCOI_OFFSET))(this, HNKPIJBBEMN);
	}

	::FluffyUnderware::Curvy::CurvySpline* DGCLEKBEJGG()
	{
		return ((::FluffyUnderware::Curvy::CurvySpline*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFKKMKAPBHA_DGCLEKBEJGG_OFFSET))(this);
	}
};
