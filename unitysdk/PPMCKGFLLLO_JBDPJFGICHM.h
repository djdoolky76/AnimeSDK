#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PPMCKGFLLLO_JBDPJFGICHM_ILMGJDNKCLP_OFFSET UNITYSDK_OFFSET(0x1D0E6780)
#define PPMCKGFLLLO_JBDPJFGICHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0E6770)

inline static constexpr unsigned int PPMCKGFLLLO_JBDPJFGICHM_TypeDefinitionIndex = 61798;

class PPMCKGFLLLO_JBDPJFGICHM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* KBLFCDIGCEP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMCKGFLLLO_JBDPJFGICHM__CTOR_OFFSET))(this);
	}

	::System::Void ILMGJDNKCLP(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPMCKGFLLLO_JBDPJFGICHM_ILMGJDNKCLP_OFFSET))(this, BIOCAHKFBAA);
	}
};
