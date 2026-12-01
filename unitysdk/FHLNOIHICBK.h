#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ODOCOHDEKDM;
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define FHLNOIHICBK_AEJNCCKMCHD_OFFSET UNITYSDK_OFFSET(0x12D5A270)
#define FHLNOIHICBK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x12D5A3C0)
#define FHLNOIHICBK_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x12D5A510)
#define FHLNOIHICBK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x12D5A4C0)
#define FHLNOIHICBK_OJNOKBDOBOF_OFFSET UNITYSDK_OFFSET(0x12D5A830)
#define FHLNOIHICBK_PFMJOICFIJI_OFFSET UNITYSDK_OFFSET(0x12D5A300)
#define FHLNOIHICBK__CTOR_OFFSET UNITYSDK_OFFSET(0x12D5A260)

inline static constexpr unsigned int FHLNOIHICBK_TypeDefinitionIndex = 80243;

class FHLNOIHICBK : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* GPCHIFNJOIK; // 0x10
	::ODOCOHDEKDM* KFBPOGANABI; // 0x18
	::System::Single NCMOJKFCKNO; // 0x20
	::System::Single CHCBGHLPIGI; // 0x24
	::System::Single NGOCPEOMMPJ; // 0x28
	::System::Single BPBNHFDCDJD; // 0x2C
	::System::Single PMEFOOFEDPB; // 0x30
	::System::Single KAPFGOAGFHK; // 0x34
	::System::Single JCNPBHNNIJB; // 0x38
	::System::Single HNADDAHLIFJ; // 0x3C
	::System::Boolean DCBHCDOMBBK; // 0x40
	::System::Boolean FJMPGPNGBJM; // 0x41

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLNOIHICBK__CTOR_OFFSET))(this);
	}

	::System::Single AEJNCCKMCHD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLNOIHICBK_AEJNCCKMCHD_OFFSET))(this);
	}

	::System::Void PFMJOICFIJI(::System::String* KMMGLADFBKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FHLNOIHICBK_PFMJOICFIJI_OFFSET))(this, KMMGLADFBKB);
	}

	::System::Void KBMCCJFGBFI(::ODOCOHDEKDM* KFBPOGANABI, ::System::Single BNAKFKHPKDO, ::System::Single CPEPAIMGIKF, ::System::Single HNADDAHLIFJ, ::System::Single KDGLIEKCDJB, ::System::String* KMMGLADFBKB)
	{
		return ((::System::Void(*)(::PVOID, ::ODOCOHDEKDM*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + FHLNOIHICBK_KBMCCJFGBFI_OFFSET))(this, KFBPOGANABI, BNAKFKHPKDO, CPEPAIMGIKF, HNADDAHLIFJ, KDGLIEKCDJB, KMMGLADFBKB);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLNOIHICBK_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FHLNOIHICBK_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void OJNOKBDOBOF(::System::Boolean& KFJACMCKPKF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + FHLNOIHICBK_OJNOKBDOBOF_OFFSET))(this, KFJACMCKPKF);
	}
};
