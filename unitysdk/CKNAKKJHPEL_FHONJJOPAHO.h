#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEHHFAHEIMM.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define CKNAKKJHPEL_FHONJJOPAHO_IHNHHJAPIMI_OFFSET UNITYSDK_OFFSET(0x1961C550)
#define CKNAKKJHPEL_FHONJJOPAHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1961C540)

inline static constexpr unsigned int CKNAKKJHPEL_FHONJJOPAHO_TypeDefinitionIndex = 70967;

class CKNAKKJHPEL_FHONJJOPAHO : public ::System::Object
{
public:
	::System::Func_2<::DEHHFAHEIMM, ::System::Boolean>* CJDPLBAFDFG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNAKKJHPEL_FHONJJOPAHO__CTOR_OFFSET))(this);
	}

	::System::Boolean IHNHHJAPIMI(::DEHHFAHEIMM AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::DEHHFAHEIMM))((::PBYTE)hIl2Cpp + CKNAKKJHPEL_FHONJJOPAHO_IHNHHJAPIMI_OFFSET))(this, AFIGEKDGGDN);
	}
};
