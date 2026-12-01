#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/Axis.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/Geometry/ExtendConvexHull2D/ConvexHull.h"
#include "unitysdk/Foundation/Geometry/ExtendConvexHull2D/ConvexHullBuffer.h"
#include "unitysdk/Foundation/DualQuaternion.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Bounds.h"

#define NNHCAIPFBDJ_BFEAGGKDJMN_OFFSET UNITYSDK_OFFSET(0x5C77B0)
#define NNHCAIPFBDJ_BNBBOEFJMCE_OFFSET UNITYSDK_OFFSET(0x5C7890)
#define NNHCAIPFBDJ_EIGMCPPMEBD_OFFSET UNITYSDK_OFFSET(0x5C78A0)
#define NNHCAIPFBDJ_FCMCFAJKCED_1_OFFSET UNITYSDK_OFFSET(0xF08EB80)
#define NNHCAIPFBDJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0xF08DE40)
#define NNHCAIPFBDJ_HNBDLEMPOMP_OFFSET UNITYSDK_OFFSET(0x5C7770)
#define NNHCAIPFBDJ_IDIICLNCLLN_OFFSET UNITYSDK_OFFSET(0x5C78E0)
#define NNHCAIPFBDJ_LDPAAKMKFJO_OFFSET UNITYSDK_OFFSET(0x5C7800)
#define NNHCAIPFBDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x5C7730)

inline static constexpr unsigned int NNHCAIPFBDJ_TypeDefinitionIndex = 52106;

struct alignas(4) NNHCAIPFBDJ
{
	::UnityEngine::Vector3 LBIBNCKJAOE; // 0x10
	::UnityEngine::Vector3 GFOAEPAOLGP; // 0x1C
	::System::Single HACCGKFLJFP; // 0x28

	::System::Void _ctor(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NNHCAIPFBDJ__CTOR_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA, GCLGPANBPLF);
	}

	::UnityEngine::Vector3 HNBDLEMPOMP(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + NNHCAIPFBDJ_HNBDLEMPOMP_OFFSET))(this, CBDMOGKMJNH);
	}

	/*
	static ::NNHCAIPFBDJ FCMCFAJKCED(::UnityEngine::Vector3 BLBCOPPEGPJ, ::System::Single JMOGHKHDPCP, ::System::Single GCLGPANBPLF, ::UnityEngine::Animations::Axis DFAGPDKEHCL)
	{
		return ((::NNHCAIPFBDJ(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Animations::Axis))((::PBYTE)hIl2Cpp + NNHCAIPFBDJ_FCMCFAJKCED_OFFSET))(BLBCOPPEGPJ, JMOGHKHDPCP, GCLGPANBPLF, DFAGPDKEHCL);
	}
	*/

	::System::Nullable_1<::System::Single> BFEAGGKDJMN(::Foundation::DualQuaternion CBDMOGKMJNH, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::System::Single FIJOJNHBJBP, ::System::Boolean MAFDIGOLCAF)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID, ::Foundation::DualQuaternion, ::PipelineCamera::FinalCameraData, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + NNHCAIPFBDJ_BFEAGGKDJMN_OFFSET))(this, CBDMOGKMJNH, LPCGOFLANME, FIJOJNHBJBP, MAFDIGOLCAF);
	}

	/*
	static ::NNHCAIPFBDJ FCMCFAJKCED_1(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::System::Single GCLGPANBPLF)
	{
		return ((::NNHCAIPFBDJ(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NNHCAIPFBDJ_FCMCFAJKCED_1_OFFSET))(MGCHIPOCFEC, PLKLDCKINMA, GCLGPANBPLF);
	}
	*/

	::Foundation::Geometry::ExtendConvexHull2D::ConvexHull LDPAAKMKFJO(::Foundation::DualQuaternion CBDMOGKMJNH, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer EBKGGGDEHMD)
	{
		return ((::Foundation::Geometry::ExtendConvexHull2D::ConvexHull(*)(::PVOID, ::Foundation::DualQuaternion, ::PipelineCamera::FinalCameraData, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer))((::PBYTE)hIl2Cpp + NNHCAIPFBDJ_LDPAAKMKFJO_OFFSET))(this, CBDMOGKMJNH, LPCGOFLANME, EBKGGGDEHMD);
	}

	::System::Single BNBBOEFJMCE(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::System::Single(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + NNHCAIPFBDJ_BNBBOEFJMCE_OFFSET))(this, CBDMOGKMJNH);
	}

	::UnityEngine::Bounds EIGMCPPMEBD(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::UnityEngine::Bounds(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + NNHCAIPFBDJ_EIGMCPPMEBD_OFFSET))(this, CBDMOGKMJNH);
	}

	::System::Single IDIICLNCLLN(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::System::Single(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + NNHCAIPFBDJ_IDIICLNCLLN_OFFSET))(this, CBDMOGKMJNH);
	}
};
