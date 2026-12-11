#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EE63D667D31CFCC1_F8AE6F8D23E72EEF_B1A596C12E226C96_OFFSET UNITYSDK_OFFSET(0xA681810)
#define EE63D667D31CFCC1_F8AE6F8D23E72EEF__CTOR_OFFSET UNITYSDK_OFFSET(0xA6814B0)

inline static constexpr unsigned int EE63D667D31CFCC1_F8AE6F8D23E72EEF_TypeDefinitionIndex = 25534;

class EE63D667D31CFCC1_F8AE6F8D23E72EEF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UGC::Region::RegionId, ::System::Collections::Generic::List_1<::System::Object*>*>* A6A1E96D25BF0DCF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE63D667D31CFCC1_F8AE6F8D23E72EEF__CTOR_OFFSET))(this);
	}

	::System::Void B1A596C12E226C96(::miHoYo::HYG::UGC::Region::RegionId FE4CB08D33071FD0, ::miHoYo::HYG::UGC::Region::RegionId E0E74B65CDD17C35, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* E427C4D6BAAC15C1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId, ::miHoYo::HYG::UGC::Region::RegionId, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + EE63D667D31CFCC1_F8AE6F8D23E72EEF_B1A596C12E226C96_OFFSET))(this, FE4CB08D33071FD0, E0E74B65CDD17C35, E427C4D6BAAC15C1);
	}
};
