#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IMCODBPPOJK_IPAMGNOLJMN;
class LDGLJJOOOKJ;
class PDJPDMGGCIE;

#define IMCODBPPOJK_MOLHDCFFOMD_OHAJFOHALFO_OFFSET UNITYSDK_OFFSET(0x14BE8CE0)
#define IMCODBPPOJK_MOLHDCFFOMD__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE8CD0)

inline static constexpr unsigned int IMCODBPPOJK_MOLHDCFFOMD_TypeDefinitionIndex = 52673;

class IMCODBPPOJK_MOLHDCFFOMD : public ::System::Object
{
public:
	::IMCODBPPOJK_IPAMGNOLJMN* PCKOJPOKLJO; // 0x10
	::LDGLJJOOOKJ* IDFJIJJGMLO; // 0x18
	::System::Int32 BIOCAHKFBAA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCODBPPOJK_MOLHDCFFOMD__CTOR_OFFSET))(this);
	}

	::System::Void OHAJFOHALFO(::PDJPDMGGCIE* LIAKPCCGNHN)
	{
		return ((::System::Void(*)(::PVOID, ::PDJPDMGGCIE*))((::PBYTE)hIl2Cpp + IMCODBPPOJK_MOLHDCFFOMD_OHAJFOHALFO_OFFSET))(this, LIAKPCCGNHN);
	}
};
