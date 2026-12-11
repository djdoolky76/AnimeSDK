#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }

#define A2BF0D3FA6A2BCCD_AC516BF5B3827335_E72AB197D30620AC_OFFSET UNITYSDK_OFFSET(0xA6D63E0)
#define A2BF0D3FA6A2BCCD_AC516BF5B3827335__CTOR_OFFSET UNITYSDK_OFFSET(0xA6D6080)

inline static constexpr unsigned int A2BF0D3FA6A2BCCD_AC516BF5B3827335_TypeDefinitionIndex = 25715;

class A2BF0D3FA6A2BCCD_AC516BF5B3827335 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* B95537F6F42B0828; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_AC516BF5B3827335__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>* E72AB197D30620AC()
	{
		return ((::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_AC516BF5B3827335_E72AB197D30620AC_OFFSET))(this);
	}
};
