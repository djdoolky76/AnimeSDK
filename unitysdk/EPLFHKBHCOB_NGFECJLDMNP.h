#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Object.h"

class EPLFHKBHCOB;
class EPLFHKBHCOB_NHOEOFEBAII;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EPLFHKBHCOB_NGFECJLDMNP_EMGJEIGJAOM_OFFSET UNITYSDK_OFFSET(0x1570C330)
#define EPLFHKBHCOB_NGFECJLDMNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1570C320)

inline static constexpr unsigned int EPLFHKBHCOB_NGFECJLDMNP_TypeDefinitionIndex = 51476;

class EPLFHKBHCOB_NGFECJLDMNP : public ::System::Object
{
public:
	::System::Func_2<::System::Object*, ::System::Decimal>* CCGLIINOLOE; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* CFCPNIGKKDJ; // 0x18
	::EPLFHKBHCOB* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_NGFECJLDMNP__CTOR_OFFSET))(this);
	}

	::System::Decimal EMGJEIGJAOM(::EPLFHKBHCOB_NHOEOFEBAII* INMFDJKFBCJ)
	{
		return ((::System::Decimal(*)(::PVOID, ::EPLFHKBHCOB_NHOEOFEBAII*))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_NGFECJLDMNP_EMGJEIGJAOM_OFFSET))(this, INMFDJKFBCJ);
	}
};
