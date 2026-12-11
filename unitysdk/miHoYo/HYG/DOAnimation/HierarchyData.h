#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_DOANIMATION_HIERARCHYDATA_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xC5D5FB0)
#define MIHOYO_HYG_DOANIMATION_HIERARCHYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC5D5FC0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HierarchyData_TypeDefinitionIndex = 13394;

	class HierarchyData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* overrideArrayStartIndex; // 0x10
		::System::Collections::Generic::HashSet_1<::System::String*>* overrideMap; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HIERARCHYDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DOAnimation::HierarchyData* get_Parent()
		{
			return ((::miHoYo::HYG::DOAnimation::HierarchyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HIERARCHYDATA_GET_PARENT_OFFSET))(this);
		}
	};
}
