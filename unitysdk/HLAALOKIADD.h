#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMABNOKDLKL.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define HLAALOKIADD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18C22A40)
#define HLAALOKIADD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18C22EF0)
#define HLAALOKIADD_FJCPEAIDECF_OFFSET UNITYSDK_OFFSET(0x18C22CC0)
#define HLAALOKIADD_HMLHHEILJEN_OFFSET UNITYSDK_OFFSET(0x18C22CD0)
#define HLAALOKIADD_JOLOPGFCFFD_OFFSET UNITYSDK_OFFSET(0x18C22D00)
#define HLAALOKIADD_KNENGJDOLOD_OFFSET UNITYSDK_OFFSET(0x18C22CF0)
#define HLAALOKIADD_LBIHHJDOOHF_OFFSET UNITYSDK_OFFSET(0x18C22CE0)
#define HLAALOKIADD_MLCDDBAHICA_OFFSET UNITYSDK_OFFSET(0x18C22CB0)
#define HLAALOKIADD__CTOR_OFFSET UNITYSDK_OFFSET(0x18C22D10)

inline static constexpr unsigned int HLAALOKIADD_TypeDefinitionIndex = 85300;

class HLAALOKIADD : public ::IMABNOKDLKL
{
public:
	::PALBHFKANAL_1<::System::Single>* CECNHIHKDCF; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* DJFOLBONEEK; // 0x30
	::PALBHFKANAL_1<::System::Single>* EFPCOEKOGNJ; // 0x38
	::PALBHFKANAL_1<::System::String*>* HCEEEIAPPND; // 0x40
	::PALBHFKANAL_1<::UnityEngine::Vector3>* PBBNPAPOMAH; // 0x48
	::PALBHFKANAL_1<::System::Single>* FMOODAHCAPM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAALOKIADD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAALOKIADD_BHFHBKGLGOL_OFFSET))(this);
	}

	::PALBHFKANAL_1<::UnityEngine::Vector3>* MLCDDBAHICA()
	{
		return ((::PALBHFKANAL_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAALOKIADD_MLCDDBAHICA_OFFSET))(this);
	}

	::PALBHFKANAL_1<::UnityEngine::Vector3>* FJCPEAIDECF()
	{
		return ((::PALBHFKANAL_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAALOKIADD_FJCPEAIDECF_OFFSET))(this);
	}

	::PALBHFKANAL_1<::System::Single>* HMLHHEILJEN()
	{
		return ((::PALBHFKANAL_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAALOKIADD_HMLHHEILJEN_OFFSET))(this);
	}

	::PALBHFKANAL_1<::System::String*>* LBIHHJDOOHF()
	{
		return ((::PALBHFKANAL_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAALOKIADD_LBIHHJDOOHF_OFFSET))(this);
	}

	::PALBHFKANAL_1<::System::Single>* KNENGJDOLOD()
	{
		return ((::PALBHFKANAL_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAALOKIADD_KNENGJDOLOD_OFFSET))(this);
	}

	::PALBHFKANAL_1<::System::Single>* JOLOPGFCFFD()
	{
		return ((::PALBHFKANAL_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAALOKIADD_JOLOPGFCFFD_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAALOKIADD_BNAEBGCGAEL_OFFSET))(this);
	}
};
