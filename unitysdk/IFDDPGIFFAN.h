#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJDBLBJBKPE.h"
#include "unitysdk/System/Object.h"

class DNBBAEBIIMB;
class IFDDPGIFFAN_FLOMJMHEDCN;
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IFDDPGIFFAN_JBCIPGHCLLC_OFFSET UNITYSDK_OFFSET(0x16593F40)
#define IFDDPGIFFAN_JHHKEMMPGOD_OFFSET UNITYSDK_OFFSET(0x16593EC0)
#define IFDDPGIFFAN__CTOR_OFFSET UNITYSDK_OFFSET(0x16593E70)

inline static constexpr unsigned int IFDDPGIFFAN_TypeDefinitionIndex = 74938;

class IFDDPGIFFAN : public ::System::Object
{
public:
	::IFDDPGIFFAN_FLOMJMHEDCN* PGBGJIMLFIE; // 0x10
	::DNBBAEBIIMB* AMNAKCBCIBL; // 0x18

	::System::Void _ctor(::IFDDPGIFFAN_FLOMJMHEDCN* IFHBPPKFNJM)
	{
		return ((::System::Void(*)(::PVOID, ::IFDDPGIFFAN_FLOMJMHEDCN*))((::PBYTE)hIl2Cpp + IFDDPGIFFAN__CTOR_OFFSET))(this, IFHBPPKFNJM);
	}

	::System::Void JHHKEMMPGOD(::System::Collections::Generic::List_1<::System::Int32>* JBFHIDELPPJ, ::System::Collections::Generic::IList_1<::AJDBLBJBKPE>* GCLACFCDFMD, ::AJDBLBJBKPE PMFAGJOGLNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::IList_1<::AJDBLBJBKPE>*, ::AJDBLBJBKPE))((::PBYTE)hIl2Cpp + IFDDPGIFFAN_JHHKEMMPGOD_OFFSET))(this, JBFHIDELPPJ, GCLACFCDFMD, PMFAGJOGLNP);
	}

	::DNBBAEBIIMB* JBCIPGHCLLC()
	{
		return ((::DNBBAEBIIMB*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDDPGIFFAN_JBCIPGHCLLC_OFFSET))(this);
	}
};
