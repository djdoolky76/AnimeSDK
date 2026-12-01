#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJGHMAEGMHO.h"
#include "unitysdk/NCJCGEMBMFF.h"
#include "unitysdk/NodeGraph/VariantUnion.h"
#include "unitysdk/Share/ENotificationBadgeType.h"

class JCLOKDEPJPI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DLFECGDAJBP_HLIDEAIMFCH_OFFSET UNITYSDK_OFFSET(0x13B02A30)
#define DLFECGDAJBP_MEKFJKJEHKH_OFFSET UNITYSDK_OFFSET(0x13B02AD0)
#define DLFECGDAJBP__CTOR_OFFSET UNITYSDK_OFFSET(0x13B02A40)

inline static constexpr unsigned int DLFECGDAJBP_TypeDefinitionIndex = 92102;

class DLFECGDAJBP : public ::NCJCGEMBMFF
{
public:
	::System::Collections::Generic::Dictionary_2<::NodeGraph::VariantUnion, ::System::Collections::Generic::Dictionary_2<::NodeGraph::VariantUnion, ::JCLOKDEPJPI*>*>* KCBOICMJIFJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFECGDAJBP__CTOR_OFFSET))(this);
	}

	::CJGHMAEGMHO HLIDEAIMFCH()
	{
		return ((::CJGHMAEGMHO(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFECGDAJBP_HLIDEAIMFCH_OFFSET))(this);
	}

	::JCLOKDEPJPI* MEKFJKJEHKH(::Share::ENotificationBadgeType EDLHIBBHHIK, ::NodeGraph::VariantUnion HGIHOAAKCGK, ::NodeGraph::VariantUnion NAEEDHBLDBL)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::Share::ENotificationBadgeType, ::NodeGraph::VariantUnion, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + DLFECGDAJBP_MEKFJKJEHKH_OFFSET))(this, EDLHIBBHHIK, HGIHOAAKCGK, NAEEDHBLDBL);
	}
};
