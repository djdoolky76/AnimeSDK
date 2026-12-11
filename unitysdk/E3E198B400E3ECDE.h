#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEDAE6EB0210565D.h"
#include "unitysdk/B881825F531EF63A.h"
#include "unitysdk/E7993DAB55189F22.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define E3E198B400E3ECDE_B2EA47B632761BC6_OFFSET UNITYSDK_OFFSET(0xBBCD450)
#define E3E198B400E3ECDE_B75152DC9DC092A1_OFFSET UNITYSDK_OFFSET(0xBBCB140)
#define E3E198B400E3ECDE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBCB130)

inline static constexpr unsigned int E3E198B400E3ECDE_TypeDefinitionIndex = 10260;

class E3E198B400E3ECDE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::E7993DAB55189F22>* BEB8DDB304F5C824; // 0x10
	::System::Collections::Generic::List_1<::B881825F531EF63A>* B59A13EAA632E0F3; // 0x18
	::System::Collections::Generic::List_1<::AEDAE6EB0210565D>* ED916D71394FFF5D; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3E198B400E3ECDE__CTOR_OFFSET))(this);
	}

	::System::Void B75152DC9DC092A1(::E3E198B400E3ECDE* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::E3E198B400E3ECDE*))((::PBYTE)hIl2Cpp + E3E198B400E3ECDE_B75152DC9DC092A1_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Boolean B2EA47B632761BC6(::E3E198B400E3ECDE* EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::E3E198B400E3ECDE*))((::PBYTE)hIl2Cpp + E3E198B400E3ECDE_B2EA47B632761BC6_OFFSET))(this, EA7DFFDE8620248D);
	}
};
