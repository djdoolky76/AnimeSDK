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

#define DDOHGABNOLG_BFEAGGKDJMN_OFFSET UNITYSDK_OFFSET(0x6254F0)
#define DDOHGABNOLG_EEIHIFGJPCP_OFFSET UNITYSDK_OFFSET(0x6253F0)
#define DDOHGABNOLG_EIGMCPPMEBD_OFFSET UNITYSDK_OFFSET(0x6255D0)
#define DDOHGABNOLG_FCMCFAJKCED_1_OFFSET UNITYSDK_OFFSET(0x10430960)
#define DDOHGABNOLG_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x10430900)
#define DDOHGABNOLG_HJJHOCEADFF_OFFSET UNITYSDK_OFFSET(0x6254B0)
#define DDOHGABNOLG_HNBDLEMPOMP_OFFSET UNITYSDK_OFFSET(0x625430)
#define DDOHGABNOLG_IDKMPGFKIPG_OFFSET UNITYSDK_OFFSET(0x625470)
#define DDOHGABNOLG_LDPAAKMKFJO_OFFSET UNITYSDK_OFFSET(0x625540)
#define DDOHGABNOLG_MFIBPDHALDM_OFFSET UNITYSDK_OFFSET(0x3F6A10)
#define DDOHGABNOLG__CTOR_OFFSET UNITYSDK_OFFSET(0x625350)

inline static constexpr unsigned int DDOHGABNOLG_TypeDefinitionIndex = 52845;

struct alignas(4) DDOHGABNOLG
{
	::UnityEngine::Vector3 AHLMFCAGFGK; // 0x10
	::UnityEngine::Vector3 NFPLAGLHKPD; // 0x1C
	::UnityEngine::Vector3 GHPMCDFOBDF; // 0x28
	::UnityEngine::Vector3 PDKIACBEPGF; // 0x34
	::UnityEngine::Vector3 KJAMDOFBHOC; // 0x40

	::System::Void _ctor(::UnityEngine::Vector3 BLBCOPPEGPJ, ::UnityEngine::Vector3 PGFIDGGKCMN, ::UnityEngine::Vector3 MAKKLIMDDHB, ::UnityEngine::Vector3 OLKFCHJOPEJ, ::UnityEngine::Vector3 BMFDOGEAHDL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DDOHGABNOLG__CTOR_OFFSET))(this, BLBCOPPEGPJ, PGFIDGGKCMN, MAKKLIMDDHB, OLKFCHJOPEJ, BMFDOGEAHDL);
	}

	::UnityEngine::Vector3 EEIHIFGJPCP(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + DDOHGABNOLG_EEIHIFGJPCP_OFFSET))(this, CBDMOGKMJNH);
	}

	::UnityEngine::Vector3 MFIBPDHALDM(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + DDOHGABNOLG_MFIBPDHALDM_OFFSET))(this, CBDMOGKMJNH);
	}

	::UnityEngine::Vector3 HNBDLEMPOMP(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + DDOHGABNOLG_HNBDLEMPOMP_OFFSET))(this, CBDMOGKMJNH);
	}

	::UnityEngine::Vector3 IDKMPGFKIPG(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + DDOHGABNOLG_IDKMPGFKIPG_OFFSET))(this, CBDMOGKMJNH);
	}

	::UnityEngine::Vector3 HJJHOCEADFF(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + DDOHGABNOLG_HJJHOCEADFF_OFFSET))(this, CBDMOGKMJNH);
	}

	::System::Nullable_1<::System::Single> BFEAGGKDJMN(::Foundation::DualQuaternion CBDMOGKMJNH, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::System::Single FIJOJNHBJBP, ::System::Boolean MAFDIGOLCAF)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID, ::Foundation::DualQuaternion, ::PipelineCamera::FinalCameraData, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DDOHGABNOLG_BFEAGGKDJMN_OFFSET))(this, CBDMOGKMJNH, LPCGOFLANME, FIJOJNHBJBP, MAFDIGOLCAF);
	}

	::Foundation::Geometry::ExtendConvexHull2D::ConvexHull LDPAAKMKFJO(::Foundation::DualQuaternion CBDMOGKMJNH, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer EBKGGGDEHMD)
	{
		return ((::Foundation::Geometry::ExtendConvexHull2D::ConvexHull(*)(::PVOID, ::Foundation::DualQuaternion, ::PipelineCamera::FinalCameraData, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer))((::PBYTE)hIl2Cpp + DDOHGABNOLG_LDPAAKMKFJO_OFFSET))(this, CBDMOGKMJNH, LPCGOFLANME, EBKGGGDEHMD);
	}

	/*
	static ::DDOHGABNOLG FCMCFAJKCED(::UnityEngine::Vector3 BLBCOPPEGPJ, ::UnityEngine::Vector3 PGFIDGGKCMN, ::UnityEngine::Vector3 MAKKLIMDDHB, ::UnityEngine::Vector3 OLKFCHJOPEJ, ::UnityEngine::Vector3 BMFDOGEAHDL)
	{
		return ((::DDOHGABNOLG(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DDOHGABNOLG_FCMCFAJKCED_OFFSET))(BLBCOPPEGPJ, PGFIDGGKCMN, MAKKLIMDDHB, OLKFCHJOPEJ, BMFDOGEAHDL);
	}
	*/

	/*
	static ::DDOHGABNOLG FCMCFAJKCED_1(::UnityEngine::Vector3 BLBCOPPEGPJ, ::UnityEngine::Vector3 PGFIDGGKCMN)
	{
		return ((::DDOHGABNOLG(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DDOHGABNOLG_FCMCFAJKCED_1_OFFSET))(BLBCOPPEGPJ, PGFIDGGKCMN);
	}
	*/

	::UnityEngine::Bounds EIGMCPPMEBD(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::UnityEngine::Bounds(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + DDOHGABNOLG_EIGMCPPMEBD_OFFSET))(this, CBDMOGKMJNH);
	}
};
