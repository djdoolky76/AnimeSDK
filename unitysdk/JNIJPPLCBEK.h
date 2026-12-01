#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JNIJPPLCBEK_IJEPBEKALNH_OFFSET UNITYSDK_OFFSET(0x180FF990)
#define JNIJPPLCBEK_NCJLNEIJCNG_OFFSET UNITYSDK_OFFSET(0x180FF9A0)
#define JNIJPPLCBEK__CTOR_OFFSET UNITYSDK_OFFSET(0x180FF8A0)

inline static constexpr unsigned int JNIJPPLCBEK_TypeDefinitionIndex = 86949;

class JNIJPPLCBEK : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::MoleMole::EntityHandle>* AOGKHJNGLHF; // 0x10
	::System::Collections::Generic::HashSet_1<::System::String*>* GCBIKMCOGND; // 0x18
	::System::Int32 _FEKLAFIGDDM_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIJPPLCBEK__CTOR_OFFSET))(this);
	}

	::System::Int32 IJEPBEKALNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIJPPLCBEK_IJEPBEKALNH_OFFSET))(this);
	}

	::System::Void NCJLNEIJCNG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNIJPPLCBEK_NCJLNEIJCNG_OFFSET))(this, HNKPIJBBEMN);
	}
};
