#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/System/Object.h"

class MonoUITableScrollV2;
class PMPIIGOBDDB;
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PMPIIGOBDDB_MGMJOPNEKMA_PLPEMEJJDKC_OFFSET UNITYSDK_OFFSET(0x1D0D8530)
#define PMPIIGOBDDB_MGMJOPNEKMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0D8520)

inline static constexpr unsigned int PMPIIGOBDDB_MGMJOPNEKMA_TypeDefinitionIndex = 42313;

class PMPIIGOBDDB_MGMJOPNEKMA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BOJAPGEJOHM>* CFDHBEKBDME; // 0x10
	::MonoUITableScrollV2* BCINJDBALDN; // 0x18
	::PMPIIGOBDDB* FNBOEMNMCMG; // 0x20
	::System::Func_1<::System::Boolean>* KDIGOLHHNFB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIIGOBDDB_MGMJOPNEKMA__CTOR_OFFSET))(this);
	}

	::System::Boolean PLPEMEJJDKC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIIGOBDDB_MGMJOPNEKMA_PLPEMEJJDKC_OFFSET))(this);
	}
};
