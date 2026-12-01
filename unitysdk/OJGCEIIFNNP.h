#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDOJODJJBEC.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class Object; }

#define OJGCEIIFNNP_CCHLKABJCKH_OFFSET UNITYSDK_OFFSET(0x1957DAD0)
#define OJGCEIIFNNP_IFBGMGIBCJL_OFFSET UNITYSDK_OFFSET(0x1957D390)
#define OJGCEIIFNNP_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x1957DDA0)
#define OJGCEIIFNNP_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x1957D540)
#define OJGCEIIFNNP_NLPJJPAKMCF_OFFSET UNITYSDK_OFFSET(0x1957DE40)
#define OJGCEIIFNNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1957CEF0)

inline static constexpr unsigned int OJGCEIIFNNP_TypeDefinitionIndex = 72022;

class OJGCEIIFNNP : public ::IDOJODJJBEC
{
public:
	::System::Object* IMPFFKONNID; // 0x20
	::System::Object* NIAJMFDOEGO; // 0x28
	::System::Object* MDOMKJFFEGL; // 0x30
	::System::Object* EAJPKMFHBGB; // 0x38
	::System::Object* NEJFBIBJIBB; // 0x40
	::System::Object* KACFKGBPHIL; // 0x48
	::System::Object* PKGCLHFFBFD; // 0x50
	::System::Boolean FIDDMLEJHJM; // 0x58
	::System::Byte _padding0[0x3];
	::UnityEngine::Quaternion EEOJJPJMMJF; // 0x5C

	::System::Void _ctor(::System::Boolean PPCDEFABEFD, ::System::Object* BOPEFBKBDFH, ::System::Object* BPDIJNNHNAC, ::System::Object* GKFGKKHCFDK, ::System::Object* MJPLEBMPGPA, ::System::Object* GPBIIOPAPNI, ::System::Object* GKKPOBLMNHH, ::System::Object* CDOILJCNHPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + OJGCEIIFNNP__CTOR_OFFSET))(this, PPCDEFABEFD, BOPEFBKBDFH, BPDIJNNHNAC, GKFGKKHCFDK, MJPLEBMPGPA, GPBIIOPAPNI, GKKPOBLMNHH, CDOILJCNHPD);
	}

	::MoleMole::UICameraAtom KFACLCGMDDO(::System::Single FMFNCMCILOL, ::System::Single HILCHFMJCHO, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + OJGCEIIFNNP_KFACLCGMDDO_OFFSET))(this, FMFNCMCILOL, HILCHFMJCHO, HCBPNBALCGF);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGCEIIFNNP_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Single NLPJJPAKMCF(::System::Single CBKBJAPGOFP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OJGCEIIFNNP_NLPJJPAKMCF_OFFSET))(this, CBKBJAPGOFP);
	}

	::System::ValueTuple_2<::System::Single, ::System::Single> CCHLKABJCKH(::System::Object* HLEHJLBHEIM, ::System::Single FMFNCMCILOL, ::System::Single HILCHFMJCHO)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID, ::System::Object*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OJGCEIIFNNP_CCHLKABJCKH_OFFSET))(this, HLEHJLBHEIM, FMFNCMCILOL, HILCHFMJCHO);
	}

	::System::Object* IFBGMGIBCJL(::System::Object* CJHJJCHHHLK)
	{
		return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OJGCEIIFNNP_IFBGMGIBCJL_OFFSET))(this, CJHJJCHHHLK);
	}
};
