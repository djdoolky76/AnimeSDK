#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLOCMHNDIFK.h"
#include "unitysdk/System/Object.h"

#define CKNGNJMCPFN__CTOR_OFFSET UNITYSDK_OFFSET(0x167BC420)

inline static constexpr unsigned int CKNGNJMCPFN_TypeDefinitionIndex = 69195;

class CKNGNJMCPFN : public ::System::Object
{
public:
	::System::Int32 AFIGEKDGGDN; // 0x10
	::System::Boolean NGFJKIIJOBJ; // 0x14
	::KLOCMHNDIFK HHCEHPHAHLP; // 0x15
	::System::Boolean FIGDAHKHDBC; // 0x16
	::KLOCMHNDIFK NFBMOOGBFPF; // 0x17

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNGNJMCPFN__CTOR_OFFSET))(this);
	}
};
