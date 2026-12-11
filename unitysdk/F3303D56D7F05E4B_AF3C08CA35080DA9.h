#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class F01115D6C1FC17DE;
class F3303D56D7F05E4B;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC::Region { class RegionManager; }

#define F3303D56D7F05E4B_AF3C08CA35080DA9__CTOR_OFFSET UNITYSDK_OFFSET(0xC25E0E0)

inline static constexpr unsigned int F3303D56D7F05E4B_AF3C08CA35080DA9_TypeDefinitionIndex = 12069;

struct alignas(8) F3303D56D7F05E4B_AF3C08CA35080DA9
{
	::F3303D56D7F05E4B* BCBE9694828E07D1; // 0x10
	::System::Collections::Generic::List_1<::F01115D6C1FC17DE*>* A029BA3DCAAB97B9; // 0x18
	::miHoYo::HYG::UGC::Region::RegionManager* FE8170EEB4AFE78C; // 0x20

	::System::Void _ctor(::F3303D56D7F05E4B* FB7E3A88246FD4A5, ::System::Collections::Generic::List_1<::F01115D6C1FC17DE*>* B512AAC202E790B0, ::miHoYo::HYG::UGC::Region::RegionManager* E8A2DC0017D913C8)
	{
		return ((::System::Void(*)(::PVOID, ::F3303D56D7F05E4B*, ::System::Collections::Generic::List_1<::F01115D6C1FC17DE*>*, ::miHoYo::HYG::UGC::Region::RegionManager*))((::PBYTE)hIl2Cpp + F3303D56D7F05E4B_AF3C08CA35080DA9__CTOR_OFFSET))(this, FB7E3A88246FD4A5, B512AAC202E790B0, E8A2DC0017D913C8);
	}
};
