#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B244E5BD8316F40D_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8AEB360)
#define B244E5BD8316F40D_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8AEB140)
#define B244E5BD8316F40D__CTOR_OFFSET UNITYSDK_OFFSET(0x8AEB350)

inline static constexpr unsigned int B244E5BD8316F40D_TypeDefinitionIndex = 20471;

class B244E5BD8316F40D
{
public:
	::System::Collections::Generic::List_1<::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector2Int, ::System::Tuple_2<::System::UInt32, ::System::UInt32>*>*>* A9580CE6E59CDD53; // 0x20
	::System::UInt32 E77BAE822FD46C1A; // 0x28
	::System::Int32 A00BC4B1ED18879C; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B244E5BD8316F40D__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B244E5BD8316F40D_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B244E5BD8316F40D_B733EEAA29E5306F_OFFSET))(this);
	}
};
