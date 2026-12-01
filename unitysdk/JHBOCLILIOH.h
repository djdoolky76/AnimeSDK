#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/IDOJODJJBEC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

namespace MoleMole { class ConfigAnimationCurveGroup; }

#define JHBOCLILIOH_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x1C916FE0)
#define JHBOCLILIOH_LMOJGLMHGON_OFFSET UNITYSDK_OFFSET(0x1C9173A0)
#define JHBOCLILIOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C916E60)

inline static constexpr unsigned int JHBOCLILIOH_TypeDefinitionIndex = 43780;

class JHBOCLILIOH : public ::IDOJODJJBEC
{
public:
	// static const ::System::String* GIPCNDBOAAL; // 0x0
	// static const ::System::String* ELAADDALDJL; // 0x0
	// static const ::System::String* MNBNKAGIBAB; // 0x0
	// static const ::System::String* MMNNLCHCFLA; // 0x0
	// static const ::System::String* IONMBIKEHEN; // 0x0
	// static const ::System::String* LAFHABJPNAK; // 0x0
	// static const ::System::String* JAPIKNCGDCA; // 0x0
	::MoleMole::ConfigAnimationCurveGroup* CCNOBFCCIAP; // 0x20
	::Foundation::Unreal::FTransform3D IPJMPDMABEJ; // 0x28
	::UnityEngine::Vector3 BGJKHEOIGMN; // 0x50
	::System::Single DOGIOLNCGNE; // 0x5C
	::System::Boolean JGJNAMLMDBB; // 0x60
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 LDOFNGONNOM; // 0x64

	::System::Void _ctor(::System::Boolean PPCDEFABEFD, ::System::Boolean JDHILKAOMPD, ::Foundation::Unreal::FTransform3D MIPMEIEDGEO, ::MoleMole::ConfigAnimationCurveGroup* DJIKCNHOJJC, ::System::Boolean BFGGIEKDNIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::Foundation::Unreal::FTransform3D, ::MoleMole::ConfigAnimationCurveGroup*, ::System::Boolean))((::PBYTE)hIl2Cpp + JHBOCLILIOH__CTOR_OFFSET))(this, PPCDEFABEFD, JDHILKAOMPD, MIPMEIEDGEO, DJIKCNHOJJC, BFGGIEKDNIM);
	}

	::MoleMole::UICameraAtom KFACLCGMDDO(::System::Single FMFNCMCILOL, ::System::Single HILCHFMJCHO, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + JHBOCLILIOH_KFACLCGMDDO_OFFSET))(this, FMFNCMCILOL, HILCHFMJCHO, HCBPNBALCGF);
	}

	::MoleMole::UICameraAtom LMOJGLMHGON(::System::Single FMFNCMCILOL)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JHBOCLILIOH_LMOJGLMHGON_OFFSET))(this, FMFNCMCILOL);
	}
};
