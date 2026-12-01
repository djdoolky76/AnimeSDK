#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/Geometry/ExtendConvexHull2D/ConvexHull.h"
#include "unitysdk/Foundation/Geometry/ExtendConvexHull2D/ConvexHullBuffer.h"
#include "unitysdk/Foundation/DualQuaternion.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Bounds.h"

#define BLJDAMILJMI_BFEAGGKDJMN_OFFSET UNITYSDK_OFFSET(0x82BA10)
#define BLJDAMILJMI_BNBBOEFJMCE_OFFSET UNITYSDK_OFFSET(0x421330)
#define BLJDAMILJMI_EIGMCPPMEBD_OFFSET UNITYSDK_OFFSET(0x82BB10)
#define BLJDAMILJMI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x177B3130)
#define BLJDAMILJMI_HNBDLEMPOMP_OFFSET UNITYSDK_OFFSET(0x625430)
#define BLJDAMILJMI_LDPAAKMKFJO_OFFSET UNITYSDK_OFFSET(0x82B8E0)
#define BLJDAMILJMI__CTOR_OFFSET UNITYSDK_OFFSET(0x3D7D10)

inline static constexpr unsigned int BLJDAMILJMI_TypeDefinitionIndex = 66020;

struct alignas(4) BLJDAMILJMI
{
	::UnityEngine::Vector3 AHLMFCAGFGK; // 0x10
	::System::Single HACCGKFLJFP; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 BLBCOPPEGPJ, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + BLJDAMILJMI__CTOR_OFFSET))(this, BLBCOPPEGPJ, GCLGPANBPLF);
	}

	::Foundation::Geometry::ExtendConvexHull2D::ConvexHull LDPAAKMKFJO(::Foundation::DualQuaternion CBDMOGKMJNH, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer EBKGGGDEHMD)
	{
		return ((::Foundation::Geometry::ExtendConvexHull2D::ConvexHull(*)(::PVOID, ::Foundation::DualQuaternion, ::PipelineCamera::FinalCameraData, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer))((::PBYTE)hIl2Cpp + BLJDAMILJMI_LDPAAKMKFJO_OFFSET))(this, CBDMOGKMJNH, LPCGOFLANME, EBKGGGDEHMD);
	}

	::System::Single BNBBOEFJMCE(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::System::Single(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + BLJDAMILJMI_BNBBOEFJMCE_OFFSET))(this, CBDMOGKMJNH);
	}

	::System::Nullable_1<::System::Single> BFEAGGKDJMN(::Foundation::DualQuaternion CBDMOGKMJNH, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::System::Single FIJOJNHBJBP, ::System::Boolean MAFDIGOLCAF)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID, ::Foundation::DualQuaternion, ::PipelineCamera::FinalCameraData, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + BLJDAMILJMI_BFEAGGKDJMN_OFFSET))(this, CBDMOGKMJNH, LPCGOFLANME, FIJOJNHBJBP, MAFDIGOLCAF);
	}

	::UnityEngine::Vector3 HNBDLEMPOMP(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + BLJDAMILJMI_HNBDLEMPOMP_OFFSET))(this, CBDMOGKMJNH);
	}

	/*
	static ::BLJDAMILJMI FCMCFAJKCED(::UnityEngine::Vector3 BLBCOPPEGPJ, ::System::Single GCLGPANBPLF)
	{
		return ((::BLJDAMILJMI(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + BLJDAMILJMI_FCMCFAJKCED_OFFSET))(BLBCOPPEGPJ, GCLGPANBPLF);
	}
	*/

	::UnityEngine::Bounds EIGMCPPMEBD(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::UnityEngine::Bounds(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + BLJDAMILJMI_EIGMCPPMEBD_OFFSET))(this, CBDMOGKMJNH);
	}
};
