#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DOBJCIAHCHP.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define HNNCDJGEOID_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x173F6750)
#define HNNCDJGEOID__CTOR_OFFSET UNITYSDK_OFFSET(0x173F6820)

inline static constexpr unsigned int HNNCDJGEOID_TypeDefinitionIndex = 92825;

class HNNCDJGEOID : public ::System::Object
{
public:
	::System::Func_2<::MoleMole::EntityHandle, ::System::Boolean>* ECNOLPJACPC; // 0x10
	::System::Int32 NIFOHHIFBEA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNCDJGEOID__CTOR_OFFSET))(this);
	}

	::System::Boolean KNFLMDJMDHD(::DOBJCIAHCHP KENLPGCAIPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::DOBJCIAHCHP))((::PBYTE)hIl2Cpp + HNNCDJGEOID_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
	}
};
