#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IACAAHGOGOL.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PEPPIMONOJC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x165F6400)
#define PEPPIMONOJC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x165F6960)
#define PEPPIMONOJC_HFAABEPLHOP_OFFSET UNITYSDK_OFFSET(0x165F66D0)
#define PEPPIMONOJC_HMLHHEILJEN_OFFSET UNITYSDK_OFFSET(0x165F6700)
#define PEPPIMONOJC_HONMFHMFLJF_OFFSET UNITYSDK_OFFSET(0x165F66F0)
#define PEPPIMONOJC_JHDFCEFDEPM_OFFSET UNITYSDK_OFFSET(0x165F66E0)
#define PEPPIMONOJC_JOLOPGFCFFD_OFFSET UNITYSDK_OFFSET(0x165F6730)
#define PEPPIMONOJC_KNENGJDOLOD_OFFSET UNITYSDK_OFFSET(0x165F6720)
#define PEPPIMONOJC_LBIHHJDOOHF_OFFSET UNITYSDK_OFFSET(0x165F6710)
#define PEPPIMONOJC__CTOR_OFFSET UNITYSDK_OFFSET(0x165F6740)

inline static constexpr unsigned int PEPPIMONOJC_TypeDefinitionIndex = 54840;

class PEPPIMONOJC : public ::IACAAHGOGOL
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* PECBGJDJKIG; // 0x28
	::PALBHFKANAL_1<::System::Single>* HACCGKFLJFP; // 0x30
	::PALBHFKANAL_1<::System::Single>* CECNHIHKDCF; // 0x38
	::PALBHFKANAL_1<::System::Single>* FMOODAHCAPM; // 0x40
	::PALBHFKANAL_1<::System::Single>* EFPCOEKOGNJ; // 0x48
	::PALBHFKANAL_1<::System::String*>* HCEEEIAPPND; // 0x50
	::PALBHFKANAL_1<::UnityEngine::Vector3>* NEDPOEEMEGD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPPIMONOJC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPPIMONOJC_BHFHBKGLGOL_OFFSET))(this);
	}

	::PALBHFKANAL_1<::UnityEngine::Vector3>* HFAABEPLHOP()
	{
		return ((::PALBHFKANAL_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPPIMONOJC_HFAABEPLHOP_OFFSET))(this);
	}

	::PALBHFKANAL_1<::System::Single>* JHDFCEFDEPM()
	{
		return ((::PALBHFKANAL_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPPIMONOJC_JHDFCEFDEPM_OFFSET))(this);
	}

	::PALBHFKANAL_1<::UnityEngine::Vector3>* HONMFHMFLJF()
	{
		return ((::PALBHFKANAL_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPPIMONOJC_HONMFHMFLJF_OFFSET))(this);
	}

	::PALBHFKANAL_1<::System::Single>* HMLHHEILJEN()
	{
		return ((::PALBHFKANAL_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPPIMONOJC_HMLHHEILJEN_OFFSET))(this);
	}

	::PALBHFKANAL_1<::System::String*>* LBIHHJDOOHF()
	{
		return ((::PALBHFKANAL_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPPIMONOJC_LBIHHJDOOHF_OFFSET))(this);
	}

	::PALBHFKANAL_1<::System::Single>* KNENGJDOLOD()
	{
		return ((::PALBHFKANAL_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPPIMONOJC_KNENGJDOLOD_OFFSET))(this);
	}

	::PALBHFKANAL_1<::System::Single>* JOLOPGFCFFD()
	{
		return ((::PALBHFKANAL_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPPIMONOJC_JOLOPGFCFFD_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEPPIMONOJC_BNAEBGCGAEL_OFFSET))(this);
	}
};
