#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LNFHMOBBJJJ;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IGGOILOHOCP_OBHGJJBHBLN_GOCNBJMNLDD_OFFSET UNITYSDK_OFFSET(0x1C7527C0)
#define IGGOILOHOCP_OBHGJJBHBLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7527B0)

inline static constexpr unsigned int IGGOILOHOCP_OBHGJJBHBLN_TypeDefinitionIndex = 76670;

class IGGOILOHOCP_OBHGJJBHBLN : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* BNLMHPCKIBJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGOILOHOCP_OBHGJJBHBLN__CTOR_OFFSET))(this);
	}

	::System::Boolean GOCNBJMNLDD(::LNFHMOBBJJJ* AOPLMLHAFBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::LNFHMOBBJJJ*))((::PBYTE)hIl2Cpp + IGGOILOHOCP_OBHGJJBHBLN_GOCNBJMNLDD_OFFSET))(this, AOPLMLHAFBA);
	}
};
