#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJMDPIPCNLB.h"
#include "unitysdk/JFLEKMGCEFL.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

#define OCDKLILLKFF_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x4E74C0)
#define OCDKLILLKFF_EBEFCNPBNDK_OFFSET UNITYSDK_OFFSET(0xC956130)
#define OCDKLILLKFF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x4E74B0)
#define OCDKLILLKFF__CTOR_OFFSET UNITYSDK_OFFSET(0x4E73C0)

inline static constexpr unsigned int OCDKLILLKFF_TypeDefinitionIndex = 60752;

struct alignas(8) OCDKLILLKFF
{
	::UnityEngine::Material* EGFCOHNOFNP; // 0x10
	::System::Int32 LBDPCBPHJPL; // 0x18
	::System::Single LDGDNKAJNLK; // 0x1C
	::System::Single NKFKCJDHNPH; // 0x20
	::JFLEKMGCEFL FCENMCBIJLD; // 0x24

	::System::Void _ctor(::UnityEngine::Material* KDGLIEKCDJB, ::System::Int32 DGAMMLIOJAD, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OCDKLILLKFF__CTOR_OFFSET))(this, KDGLIEKCDJB, DGAMMLIOJAD, KNIJMGMHKNA, GPMPDIGCOMM, HNADDAHLIFJ);
	}

	::System::Void _ctor_1(::UnityEngine::Material* KDGLIEKCDJB, ::System::Int32 DGAMMLIOJAD, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::JFLEKMGCEFL& MLECCMEGHOD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32, ::System::Single, ::System::Single, ::JFLEKMGCEFL&))((::PBYTE)hIl2Cpp + OCDKLILLKFF__CTOR_1_OFFSET))(this, KDGLIEKCDJB, DGAMMLIOJAD, KNIJMGMHKNA, GPMPDIGCOMM, MLECCMEGHOD);
	}

	/*
	static ::OCDKLILLKFF EBEFCNPBNDK(::UnityEngine::Material* KDGLIEKCDJB, ::System::Int32 DGAMMLIOJAD, ::System::Single GPMPDIGCOMM, ::System::Single HNADDAHLIFJ, ::BJMDPIPCNLB OCBEIEFGMLE)
	{
		return ((::OCDKLILLKFF(*)(::UnityEngine::Material*, ::System::Int32, ::System::Single, ::System::Single, ::BJMDPIPCNLB))((::PBYTE)hIl2Cpp + OCDKLILLKFF_EBEFCNPBNDK_OFFSET))(KDGLIEKCDJB, DGAMMLIOJAD, GPMPDIGCOMM, HNADDAHLIFJ, OCBEIEFGMLE);
	}
	*/

	::System::Single DIGJNPILPGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDKLILLKFF_DIGJNPILPGD_OFFSET))(this);
	}
};
