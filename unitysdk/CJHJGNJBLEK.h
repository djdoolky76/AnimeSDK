#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFCFEEIDDPC.h"

class GFBDMEKJCJI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CJHJGNJBLEK_FINALIZE_OFFSET UNITYSDK_OFFSET(0x18382120)
#define CJHJGNJBLEK_MCCIGEGENMA_OFFSET UNITYSDK_OFFSET(0x18382130)
#define CJHJGNJBLEK__CTOR_OFFSET UNITYSDK_OFFSET(0x18382090)

inline static constexpr unsigned int CJHJGNJBLEK_TypeDefinitionIndex = 75730;

class CJHJGNJBLEK : public ::IFCFEEIDDPC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GFBDMEKJCJI*>* CKBOMHMGDEE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHJGNJBLEK__CTOR_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHJGNJBLEK_FINALIZE_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GFBDMEKJCJI*>* MCCIGEGENMA()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::GFBDMEKJCJI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHJGNJBLEK_MCCIGEGENMA_OFFSET))(this);
	}
};
