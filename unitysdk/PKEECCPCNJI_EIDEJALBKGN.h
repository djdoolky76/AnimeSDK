#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKKCNFFEMJO;
class PKEECCPCNJI_JACDIKDLGKL;

#define PKEECCPCNJI_EIDEJALBKGN_KHCNDEJDFMH_OFFSET UNITYSDK_OFFSET(0x153B1AC0)
#define PKEECCPCNJI_EIDEJALBKGN__CTOR_OFFSET UNITYSDK_OFFSET(0x153B1AB0)

inline static constexpr unsigned int PKEECCPCNJI_EIDEJALBKGN_TypeDefinitionIndex = 68727;

class PKEECCPCNJI_EIDEJALBKGN : public ::System::Object
{
public:
	::CKKCNFFEMJO* DABFGDBLGFN; // 0x10
	::PKEECCPCNJI_JACDIKDLGKL* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEECCPCNJI_EIDEJALBKGN__CTOR_OFFSET))(this);
	}

	::System::Void KHCNDEJDFMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEECCPCNJI_EIDEJALBKGN_KHCNDEJDFMH_OFFSET))(this);
	}
};
