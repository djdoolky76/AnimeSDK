#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MHEBCFMECKF_NCKPGKJHBCE_OFFSET UNITYSDK_OFFSET(0x16323AD0)
#define MHEBCFMECKF__CTOR_OFFSET UNITYSDK_OFFSET(0x7F8BE0)

inline static constexpr unsigned int MHEBCFMECKF_TypeDefinitionIndex = 59216;

struct alignas(4) MHEBCFMECKF
{
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Boolean AMCCHBJHAFN; // 0x11
	::System::Boolean IOIHDCMMLCE; // 0x12
	::System::Boolean MOFEICCBCAA; // 0x13
	::System::Boolean PJFLCNICNHF; // 0x14
	::System::Byte _padding0[0x3];
	::System::Single NMJMCLHKKBK; // 0x18
	::UnityEngine::Vector3 BAHHMOGJGAF; // 0x1C
	::UnityEngine::Vector2 HOMDODNJIPH; // 0x28
	::System::Single NMLDIKJOEPH; // 0x30
	::System::Single ILGCIGABPFM; // 0x34
	::System::Single OGBNCCKJKKL; // 0x38
	::System::Boolean MGNFJBDMNBF; // 0x3C
	::System::Byte _padding1[0x3];
	::System::Single KJCACKGPKJB; // 0x40
	::System::Single POMECKGHOEM; // 0x44
	::System::Single MEJDAGGKNLD; // 0x48
	::System::Single IPOFPLMKAJM; // 0x4C
	::System::Single DBMAJLOJNEP; // 0x50
	::System::Single DDAHKLFMKMA; // 0x54

	::System::Void _ctor(::System::Boolean OMNLJOEGIBM, ::System::Boolean FHOADGAEKLA, ::System::Boolean OMJOJJPKEMH, ::System::Boolean BPPDJNJBBCD, ::System::Single JFLFPNCGMBH, ::UnityEngine::Vector3 GLJLPODHHBM, ::UnityEngine::Vector2 CFFLNEPIGOE, ::System::Single BBDMNCGNJMI, ::System::Single GNCFJOGFHNJ, ::System::Single PDLPMKHMPDC, ::System::Single NHMAGAIEOOO, ::System::Single NAGDKDFCLKB, ::System::Single NHGICPEDBLJ, ::System::Single DHMIMGBNHEK, ::System::Single JHAEJNDNFLH, ::System::Single GNOCCICGOKF, ::System::Boolean KBLBFEDNBBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MHEBCFMECKF__CTOR_OFFSET))(this, OMNLJOEGIBM, FHOADGAEKLA, OMJOJJPKEMH, BPPDJNJBBCD, JFLFPNCGMBH, GLJLPODHHBM, CFFLNEPIGOE, BBDMNCGNJMI, GNCFJOGFHNJ, PDLPMKHMPDC, NHMAGAIEOOO, NAGDKDFCLKB, NHGICPEDBLJ, DHMIMGBNHEK, JHAEJNDNFLH, GNOCCICGOKF, KBLBFEDNBBF);
	}

	static ::System::Void NCKPGKJHBCE(::System::Single HNKPIJBBEMN, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + MHEBCFMECKF_NCKPGKJHBCE_OFFSET))(HNKPIJBBEMN, NEMKIJAJPDC);
	}
};
