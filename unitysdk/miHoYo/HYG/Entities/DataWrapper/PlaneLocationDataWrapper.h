#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PVector2Int.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

namespace Proto { class PlaneLocationData; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC77B500)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC77B7A0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC77B400)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC77ADB0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_FIXPLANESRCFROMRUNTIME_1_OFFSET UNITYSDK_OFFSET(0xC77B640)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_FIXPLANESRCFROMRUNTIME_OFFSET UNITYSDK_OFFSET(0xC77B320)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_GET_BELONGPLANE_OFFSET UNITYSDK_OFFSET(0xC77B710)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_GET_ISFINERGRID_OFFSET UNITYSDK_OFFSET(0xC77AFD0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_GET_PIVOTPLANELOCALROTATION_OFFSET UNITYSDK_OFFSET(0xC77B600)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_GET_PLANEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xC77AED0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC77B050)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC77AF00)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC77AE50)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int PlaneLocationDataWrapper_TypeDefinitionIndex = 14128;

	struct alignas(4) PlaneLocationDataWrapper
	{
		::System::UInt32 planeID; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 planeEntityGUID; // 0x18
		::PVector2Int entityCell; // 0x20
		::System::Int32 dir; // 0x28
		::miHoYo::HYG::PlaneSrcType planeSrc; // 0x2C

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::miHoYo::HYG::PlaneIdentifier get_PlaneIdentifier()
		{
			return ((::miHoYo::HYG::PlaneIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_GET_PLANEIDENTIFIER_OFFSET))(this);
		}

		::System::Void WriteTo(::Proto::PlaneLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaneLocationData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsFinerGrid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_GET_ISFINERGRID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_TOSTRING_OFFSET))(this);
		}

		::System::Void FixPlaneSrcFromRuntime(::System::Func_2<::System::UInt64, ::System::Boolean>* E4E66C37AF8DD42C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::UInt64, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_FIXPLANESRCFROMRUNTIME_OFFSET))(this, E4E66C37AF8DD42C);
		}

		::System::Void CopyFrom(::Proto::PlaneLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaneLocationData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::UnityEngine::Quaternion get_pivotPlaneLocalRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_GET_PIVOTPLANELOCALROTATION_OFFSET))(this);
		}

		::System::Void FixPlaneSrcFromRuntime_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_FIXPLANESRCFROMRUNTIME_1_OFFSET))(this);
		}

		::miHoYo::HYG::AbstractPlaneData* get_BelongPlane()
		{
			return ((::miHoYo::HYG::AbstractPlaneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_GET_BELONGPLANE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANELOCATIONDATAWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
