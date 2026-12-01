#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKFFBCILPMK.h"
#include "unitysdk/GOLLGDFLLBE.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/OIKPAELFOIO.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class ZipLineSubSystem; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_GET_ENDPOINT_EXITSPLINE_OFFSET UNITYSDK_OFFSET(0x17399960)
#define MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_GET_ENDPOINT_NAVMESH_OFFSET UNITYSDK_OFFSET(0x17399980)
#define MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_GET_ENDPOINT_NAVMESH_PRESELECT_OFFSET UNITYSDK_OFFSET(0x173999A0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_GET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0x173999C0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x173999E0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_SET_ENDPOINT_EXITSPLINE_OFFSET UNITYSDK_OFFSET(0x17399970)
#define MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_SET_ENDPOINT_NAVMESH_OFFSET UNITYSDK_OFFSET(0x17399990)
#define MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_SET_ENDPOINT_NAVMESH_PRESELECT_OFFSET UNITYSDK_OFFSET(0x173999B0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_SET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0x173999D0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x173997A0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL__ONCREATEPROPERTY_B__19_0_OFFSET UNITYSDK_OFFSET(0x17399B80)

namespace MoleMole
{
	inline static constexpr unsigned int ZipLineSubSystem_ExitPointModel_TypeDefinitionIndex = 59031;

	class ZipLineSubSystem_ExitPointModel : public ::NDJMLGEEHAC
	{
	public:
		::OFFOKECEPFF_1<::System::Nullable_1<::GOLLGDFLLBE>>* _EndPoint_Navmesh_k__BackingField; // 0x88
		::OFFOKECEPFF_1<::System::Nullable_1<::GOLLGDFLLBE>>* _EndPoint_Navmesh_PreSelect_k__BackingField; // 0x90
		::MoleMole::ZipLineSubSystem* _ownerSubSystem; // 0x98
		::OFFOKECEPFF_1<::System::Nullable_1<::OIKPAELFOIO>>* _EndPoint_ExitSpline_k__BackingField; // 0xA0
		::IPPLCLPPPNI_1<::System::Nullable_1<::AKFFBCILPMK>>* _EndPoint_k__BackingField; // 0xA8
		::System::Single Navmesh_Iterate_T; // 0xB0

		::System::Void _ctor(::MoleMole::ZipLineSubSystem* ownerSubSystem)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ZipLineSubSystem*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL__CTOR_OFFSET))(this, ownerSubSystem);
		}

		::OFFOKECEPFF_1<::System::Nullable_1<::OIKPAELFOIO>>* get_EndPoint_ExitSpline()
		{
			return ((::OFFOKECEPFF_1<::System::Nullable_1<::OIKPAELFOIO>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_GET_ENDPOINT_EXITSPLINE_OFFSET))(this);
		}

		::System::Void set_EndPoint_ExitSpline(::OFFOKECEPFF_1<::System::Nullable_1<::OIKPAELFOIO>>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Nullable_1<::OIKPAELFOIO>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_SET_ENDPOINT_EXITSPLINE_OFFSET))(this, value);
		}

		::OFFOKECEPFF_1<::System::Nullable_1<::GOLLGDFLLBE>>* get_EndPoint_Navmesh()
		{
			return ((::OFFOKECEPFF_1<::System::Nullable_1<::GOLLGDFLLBE>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_GET_ENDPOINT_NAVMESH_OFFSET))(this);
		}

		::System::Void set_EndPoint_Navmesh(::OFFOKECEPFF_1<::System::Nullable_1<::GOLLGDFLLBE>>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Nullable_1<::GOLLGDFLLBE>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_SET_ENDPOINT_NAVMESH_OFFSET))(this, value);
		}

		::OFFOKECEPFF_1<::System::Nullable_1<::GOLLGDFLLBE>>* get_EndPoint_Navmesh_PreSelect()
		{
			return ((::OFFOKECEPFF_1<::System::Nullable_1<::GOLLGDFLLBE>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_GET_ENDPOINT_NAVMESH_PRESELECT_OFFSET))(this);
		}

		::System::Void set_EndPoint_Navmesh_PreSelect(::OFFOKECEPFF_1<::System::Nullable_1<::GOLLGDFLLBE>>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Nullable_1<::GOLLGDFLLBE>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_SET_ENDPOINT_NAVMESH_PRESELECT_OFFSET))(this, value);
		}

		::IPPLCLPPPNI_1<::System::Nullable_1<::AKFFBCILPMK>>* get_EndPoint()
		{
			return ((::IPPLCLPPPNI_1<::System::Nullable_1<::AKFFBCILPMK>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_GET_ENDPOINT_OFFSET))(this);
		}

		::System::Void set_EndPoint(::IPPLCLPPPNI_1<::System::Nullable_1<::AKFFBCILPMK>>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Nullable_1<::AKFFBCILPMK>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_SET_ENDPOINT_OFFSET))(this, value);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL_ONCREATEPROPERTY_OFFSET))(this);
		}

		::System::Nullable_1<::AKFFBCILPMK> _OnCreateProperty_b__19_0()
		{
			return ((::System::Nullable_1<::AKFFBCILPMK>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_EXITPOINTMODEL__ONCREATEPROPERTY_B__19_0_OFFSET))(this);
		}
	};
}
