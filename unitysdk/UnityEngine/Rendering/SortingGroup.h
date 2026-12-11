#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Behaviour.h"

#define UNITYENGINE_RENDERING_SORTINGGROUP_GETSORTINGGROUPBYINDEX_OFFSET UNITYSDK_OFFSET(0x1508E7F0)
#define UNITYENGINE_RENDERING_SORTINGGROUP_GET_INVALIDSORTINGGROUPID_OFFSET UNITYSDK_OFFSET(0x1508E7D0)
#define UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x1508E7E0)
#define UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x1508E7C0)
#define UNITYENGINE_RENDERING_SORTINGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x1508E800)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SortingGroup_TypeDefinitionIndex = 52808;

	class SortingGroup : public ::UnityEngine::Behaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SORTINGGROUP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_sortingOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGORDER_OFFSET))(this);
		}

		static ::System::Int32 get_invalidSortingGroupID()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SORTINGGROUP_GET_INVALIDSORTINGGROUPID_OFFSET))();
		}

		::System::Int32 get_sortingLayerID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGLAYERID_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::SortingGroup* GetSortingGroupByIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Rendering::SortingGroup*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SORTINGGROUP_GETSORTINGGROUPBYINDEX_OFFSET))(A49D34EC4D431153);
		}
	};
}
