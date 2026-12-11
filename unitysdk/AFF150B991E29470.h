#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameSceneData.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AFF150B991E29470_A569AE9820B3CD2B_OFFSET UNITYSDK_OFFSET(0xC91EE10)
#define AFF150B991E29470_A6B64B9AA7708635_OFFSET UNITYSDK_OFFSET(0xC91EF20)
#define AFF150B991E29470_A844144FE12E2C98_OFFSET UNITYSDK_OFFSET(0xC91EBE0)
#define AFF150B991E29470_B78FD227C4E2E147_OFFSET UNITYSDK_OFFSET(0xC91ED50)
#define AFF150B991E29470_E48A432BE812A924_OFFSET UNITYSDK_OFFSET(0xC91E930)
#define AFF150B991E29470_E7511EE5ECDE6151_OFFSET UNITYSDK_OFFSET(0xC91ECA0)
#define AFF150B991E29470_EEE4074EA6DD3A09_OFFSET UNITYSDK_OFFSET(0xC91E9F0)
#define AFF150B991E29470__CTOR_OFFSET UNITYSDK_OFFSET(0xC91EE30)

inline static constexpr unsigned int AFF150B991E29470_TypeDefinitionIndex = 14887;

class AFF150B991E29470 : public ::miHoYo::HYG::GameSceneData
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt64>* B82EBC77AE4C9137; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* A67923EDF1E1746E; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFF150B991E29470__CTOR_OFFSET))(this);
	}

	::System::Void E48A432BE812A924(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AFF150B991E29470_E48A432BE812A924_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void EEE4074EA6DD3A09(::System::UInt64 FACD45542242DFC4, ::System::Int32 FD1EFCC6EE6E7DA1)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + AFF150B991E29470_EEE4074EA6DD3A09_OFFSET))(this, FACD45542242DFC4, FD1EFCC6EE6E7DA1);
	}

	::System::Void E7511EE5ECDE6151()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFF150B991E29470_E7511EE5ECDE6151_OFFSET))(this);
	}

	::System::Void B78FD227C4E2E147(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AFF150B991E29470_B78FD227C4E2E147_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Boolean A844144FE12E2C98(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AFF150B991E29470_A844144FE12E2C98_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Int32 A569AE9820B3CD2B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFF150B991E29470_A569AE9820B3CD2B_OFFSET))(this);
	}

	::System::Boolean A6B64B9AA7708635()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFF150B991E29470_A6B64B9AA7708635_OFFSET))(this);
	}
};
