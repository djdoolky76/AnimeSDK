#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HLNEMJLKNDG;
class MBEMDJJAEEK;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IFDDMGPEDFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A12F330)

inline static constexpr unsigned int IFDDMGPEDFA_TypeDefinitionIndex = 63203;

class IFDDMGPEDFA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MBEMDJJAEEK*>* KAFDCHGKCNN; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HLNEMJLKNDG*>* PEFAHIGHKGF; // 0x18
	::System::Boolean FDNEOCGEGCD; // 0x20
	::System::Boolean MPOMACGPDMM; // 0x21
	::System::Boolean BFDGNAEEKMP; // 0x22
	::System::Boolean OLBMMIGFAFO; // 0x23
	::System::Int32 KDOPDEOMNFP; // 0x24
	::System::Int32 LJLHBGJCFCK; // 0x28
	::System::Boolean GLAPBIBCDNP; // 0x2C
	::System::Boolean NLBFNNEOGFE; // 0x2D
	::System::Boolean HEOPLBIHNKN; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 OPABDPOJMCJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDDMGPEDFA__CTOR_OFFSET))(this);
	}
};
