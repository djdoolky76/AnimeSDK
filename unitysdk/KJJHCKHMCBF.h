#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOCAEGOMPEF.h"

class ACIBLEEJICF;
class AGLAPKDIHHE;
class LNDMHMPEIBC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KJJHCKHMCBF_BFGBIOEGNFA_OFFSET UNITYSDK_OFFSET(0x217DC280)
#define KJJHCKHMCBF_MFLJFDAPFGL_OFFSET UNITYSDK_OFFSET(0x217DC4B0)
#define KJJHCKHMCBF__CTOR_OFFSET UNITYSDK_OFFSET(0x217DC660)

inline static constexpr unsigned int KJJHCKHMCBF_TypeDefinitionIndex = 100705;

class KJJHCKHMCBF : public ::HOCAEGOMPEF
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HLKLLIFIKHA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJHCKHMCBF__CTOR_OFFSET))(this);
	}

	::System::Void BFGBIOEGNFA(::AGLAPKDIHHE* OJPIHHCBGEA, ::AGLAPKDIHHE* IHEOKKINOOE, ::LNDMHMPEIBC* OFEELLAKHGG)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*, ::AGLAPKDIHHE*, ::LNDMHMPEIBC*))((::PBYTE)hIl2Cpp + KJJHCKHMCBF_BFGBIOEGNFA_OFFSET))(this, OJPIHHCBGEA, IHEOKKINOOE, OFEELLAKHGG);
	}

	::System::Void MFLJFDAPFGL(::ACIBLEEJICF* BPCOEFHKJDL, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Void(*)(::PVOID, ::ACIBLEEJICF*, ::System::Int32))((::PBYTE)hIl2Cpp + KJJHCKHMCBF_MFLJFDAPFGL_OFFSET))(this, BPCOEFHKJDL, OBJKBCHDNNO);
	}
};
