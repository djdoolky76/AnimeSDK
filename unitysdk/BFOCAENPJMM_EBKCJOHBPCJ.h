#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DPJPCBLFNFM;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BFOCAENPJMM_EBKCJOHBPCJ_GPEIGNMIPIA_OFFSET UNITYSDK_OFFSET(0x1B55B8D0)
#define BFOCAENPJMM_EBKCJOHBPCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1B55B840)

inline static constexpr unsigned int BFOCAENPJMM_EBKCJOHBPCJ_TypeDefinitionIndex = 91567;

class BFOCAENPJMM_EBKCJOHBPCJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::DPJPCBLFNFM*>* HBCPGGAAFBP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_EBKCJOHBPCJ__CTOR_OFFSET))(this);
	}

	::System::Void GPEIGNMIPIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_EBKCJOHBPCJ_GPEIGNMIPIA_OFFSET))(this);
	}
};
