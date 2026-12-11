#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

class E7CEA7E1A7532402;
class F01115D6C1FC17DE;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC::Region { class RegionManager; }

#define E7CEA7E1A7532402_EB8319F84AB05EC3__CTOR_OFFSET UNITYSDK_OFFSET(0xB01C3C0)

inline static constexpr unsigned int E7CEA7E1A7532402_EB8319F84AB05EC3_TypeDefinitionIndex = 5923;

struct alignas(8) E7CEA7E1A7532402_EB8319F84AB05EC3
{
	::E7CEA7E1A7532402* BCBE9694828E07D1; // 0x10
	::miHoYo::HYG::UGC::Region::RegionId EC79A10DED543B4C; // 0x18
	::System::Collections::Generic::List_1<::F01115D6C1FC17DE*>* ED63FDABB1C822BD; // 0x20
	::System::Collections::Generic::HashSet_1<::F01115D6C1FC17DE*>* E4B878103041E842; // 0x28
	::miHoYo::HYG::UGC::Region::RegionManager* FE8170EEB4AFE78C; // 0x30
	::UnityEngine::Bounds A80A415499246463; // 0x38
	::System::Single B7B3DE2483E15F49; // 0x50

	::System::Void _ctor(::E7CEA7E1A7532402* FB7E3A88246FD4A5, ::miHoYo::HYG::UGC::Region::RegionId E864C6EDC06D915A, ::System::Collections::Generic::List_1<::F01115D6C1FC17DE*>* F90DB48AA708249E, ::System::Collections::Generic::HashSet_1<::F01115D6C1FC17DE*>* FA30CB9475971A48, ::miHoYo::HYG::UGC::Region::RegionManager* E8A2DC0017D913C8, ::UnityEngine::Bounds& BA4502A2ED45B5B3, ::System::Single B874776F7AE08CF9)
	{
		return ((::System::Void(*)(::PVOID, ::E7CEA7E1A7532402*, ::miHoYo::HYG::UGC::Region::RegionId, ::System::Collections::Generic::List_1<::F01115D6C1FC17DE*>*, ::System::Collections::Generic::HashSet_1<::F01115D6C1FC17DE*>*, ::miHoYo::HYG::UGC::Region::RegionManager*, ::UnityEngine::Bounds&, ::System::Single))((::PBYTE)hIl2Cpp + E7CEA7E1A7532402_EB8319F84AB05EC3__CTOR_OFFSET))(this, FB7E3A88246FD4A5, E864C6EDC06D915A, F90DB48AA708249E, FA30CB9475971A48, E8A2DC0017D913C8, BA4502A2ED45B5B3, B874776F7AE08CF9);
	}
};
