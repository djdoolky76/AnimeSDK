#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/VLB/Dimensions.h"
#include "unitysdk/VLB/VolumetricLightBeamHD.h"

namespace System { class String; }

#define VLB_VOLUMETRICLIGHTBEAMHD2D_DOESSUPPORTSORTING2D_OFFSET UNITYSDK_OFFSET(0x1536D190)
#define VLB_VOLUMETRICLIGHTBEAMHD2D_GETDIMENSIONS_OFFSET UNITYSDK_OFFSET(0x1536D160)
#define VLB_VOLUMETRICLIGHTBEAMHD2D_GETSORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x1536D150)
#define VLB_VOLUMETRICLIGHTBEAMHD2D_GETSORTINGORDER_OFFSET UNITYSDK_OFFSET(0x1536D440)
#define VLB_VOLUMETRICLIGHTBEAMHD2D_GET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x1536D410)
#define VLB_VOLUMETRICLIGHTBEAMHD2D_GET_SORTINGLAYERNAME_OFFSET UNITYSDK_OFFSET(0x1536D170)
#define VLB_VOLUMETRICLIGHTBEAMHD2D_GET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x1536D2D0)
#define VLB_VOLUMETRICLIGHTBEAMHD2D_SET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x1536D1A0)
#define VLB_VOLUMETRICLIGHTBEAMHD2D_SET_SORTINGLAYERNAME_OFFSET UNITYSDK_OFFSET(0x1536D420)
#define VLB_VOLUMETRICLIGHTBEAMHD2D_SET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x1536D2E0)
#define VLB_VOLUMETRICLIGHTBEAMHD2D__CTOR_OFFSET UNITYSDK_OFFSET(0x1536D180)

namespace VLB
{
	inline static constexpr unsigned int VolumetricLightBeamHD2D_TypeDefinitionIndex = 59099;

	class VolumetricLightBeamHD2D : public ::VLB::VolumetricLightBeamHD
	{
	public:
		::System::Int32 m_SortingLayerID; // 0xC8
		::System::Int32 m_SortingOrder; // 0xCC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMHD2D__CTOR_OFFSET))(this);
		}

		::System::Int32 GetSortingLayerID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMHD2D_GETSORTINGLAYERID_OFFSET))(this);
		}

		::VLB::Dimensions GetDimensions()
		{
			return ((::VLB::Dimensions(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMHD2D_GETDIMENSIONS_OFFSET))(this);
		}

		::System::String* get_sortingLayerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMHD2D_GET_SORTINGLAYERNAME_OFFSET))(this);
		}

		::System::Boolean DoesSupportSorting2D()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMHD2D_DOESSUPPORTSORTING2D_OFFSET))(this);
		}

		::System::Void set_sortingLayerID(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMHD2D_SET_SORTINGLAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_sortingOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMHD2D_GET_SORTINGORDER_OFFSET))(this);
		}

		::System::Void set_sortingOrder(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMHD2D_SET_SORTINGORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_sortingLayerID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMHD2D_GET_SORTINGLAYERID_OFFSET))(this);
		}

		::System::Void set_sortingLayerName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMHD2D_SET_SORTINGLAYERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetSortingOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMHD2D_GETSORTINGORDER_OFFSET))(this);
		}
	};
}
