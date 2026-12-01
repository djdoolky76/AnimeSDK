#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_IEEOOKHCPPN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1B5A3CB0)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_IEEOOKHCPPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5A3CA0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLevelDoorWidthSync_IEEOOKHCPPN_TypeDefinitionIndex = 86401;

	class MonoLevelDoorWidthSync_IEEOOKHCPPN : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Tuple_2<::System::Single, ::System::Int16>*>* CDBFBBPBIGO; // 0x10
		::System::Single GCBPNGJCMNO; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_IEEOOKHCPPN__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Single JIKNLBAOJIL, ::System::Single CMNNHAIOFHF, ::System::Int16 LBCEFCGCFGP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int16))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_IEEOOKHCPPN__CTOR_1_OFFSET))(this, JIKNLBAOJIL, CMNNHAIOFHF, LBCEFCGCFGP);
		}
	};
}
