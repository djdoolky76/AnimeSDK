#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIBFAMJELIO_MPPCDMGPNCG.h"
#include "unitysdk/BMPCGHIKKAM.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BLJDAMILJMI.h"
#include "unitysdk/DDOHGABNOLG.h"
#include "unitysdk/Foundation/Geometry/ExtendConvexHull2D/ConvexHull.h"
#include "unitysdk/Foundation/Geometry/ExtendConvexHull2D/ConvexHullBuffer.h"
#include "unitysdk/Foundation/DualQuaternion.h"
#include "unitysdk/NNHCAIPFBDJ.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AIBFAMJELIO_ADGLDDOCMOM_OFFSET UNITYSDK_OFFSET(0x739360)
#define AIBFAMJELIO_BFEAGGKDJMN_OFFSET UNITYSDK_OFFSET(0x85EC10)
#define AIBFAMJELIO_EIGMCPPMEBD_OFFSET UNITYSDK_OFFSET(0x85EBD0)
#define AIBFAMJELIO_FCMCFAJKCED_1_OFFSET UNITYSDK_OFFSET(0x18D897D0)
#define AIBFAMJELIO_FCMCFAJKCED_2_OFFSET UNITYSDK_OFFSET(0x18D898F0)
#define AIBFAMJELIO_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x18D88F40)
#define AIBFAMJELIO_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define AIBFAMJELIO_HIJALEDLCGF_OFFSET UNITYSDK_OFFSET(0x85EAB0)
#define AIBFAMJELIO_HNBDLEMPOMP_OFFSET UNITYSDK_OFFSET(0x85EA70)
#define AIBFAMJELIO_IKAMDHEDLGE_OFFSET UNITYSDK_OFFSET(0x7393C0)
#define AIBFAMJELIO_LDPAAKMKFJO_OFFSET UNITYSDK_OFFSET(0x85EB40)
#define AIBFAMJELIO_LGJJDGNJELO_OFFSET UNITYSDK_OFFSET(0x739340)
#define AIBFAMJELIO_ONNPHKKJOEF_OFFSET UNITYSDK_OFFSET(0x85ECE0)
#define AIBFAMJELIO_OOBGJKEEMDH_OFFSET UNITYSDK_OFFSET(0x85EC60)
#define AIBFAMJELIO__CTOR_OFFSET UNITYSDK_OFFSET(0x85EA10)

inline static constexpr unsigned int AIBFAMJELIO_TypeDefinitionIndex = 39736;

struct alignas(4) AIBFAMJELIO
{
	::BMPCGHIKKAM MCADCFBCLPC; // 0x10
	::AIBFAMJELIO_MPPCDMGPNCG MABGFEKLFNC; // 0x14

	::System::Void _ctor(::BMPCGHIKKAM KKHHJFANOFA, ::AIBFAMJELIO_MPPCDMGPNCG PDICMANMEMP)
	{
		return ((::System::Void(*)(::PVOID, ::BMPCGHIKKAM, ::AIBFAMJELIO_MPPCDMGPNCG))((::PBYTE)hIl2Cpp + AIBFAMJELIO__CTOR_OFFSET))(this, KKHHJFANOFA, PDICMANMEMP);
	}

	::BMPCGHIKKAM HGKBAGECJLB()
	{
		return ((::BMPCGHIKKAM(*)(::PVOID))((::PBYTE)hIl2Cpp + AIBFAMJELIO_HGKBAGECJLB_OFFSET))(this);
	}

	::UnityEngine::Vector3 HNBDLEMPOMP(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + AIBFAMJELIO_HNBDLEMPOMP_OFFSET))(this, CBDMOGKMJNH);
	}

	::System::Boolean LGJJDGNJELO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIBFAMJELIO_LGJJDGNJELO_OFFSET))(this);
	}

	::DDOHGABNOLG HIJALEDLCGF()
	{
		return ((::DDOHGABNOLG(*)(::PVOID))((::PBYTE)hIl2Cpp + AIBFAMJELIO_HIJALEDLCGF_OFFSET))(this);
	}

	::System::Boolean ADGLDDOCMOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIBFAMJELIO_ADGLDDOCMOM_OFFSET))(this);
	}

	/*
	static ::AIBFAMJELIO FCMCFAJKCED(::BLJDAMILJMI FAPFMOHKPMI)
	{
		return ((::AIBFAMJELIO(*)(::BLJDAMILJMI))((::PBYTE)hIl2Cpp + AIBFAMJELIO_FCMCFAJKCED_OFFSET))(FAPFMOHKPMI);
	}
	*/

	::System::Boolean IKAMDHEDLGE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIBFAMJELIO_IKAMDHEDLGE_OFFSET))(this);
	}

	::Foundation::Geometry::ExtendConvexHull2D::ConvexHull LDPAAKMKFJO(::Foundation::DualQuaternion CBDMOGKMJNH, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer EBKGGGDEHMD)
	{
		return ((::Foundation::Geometry::ExtendConvexHull2D::ConvexHull(*)(::PVOID, ::Foundation::DualQuaternion, ::PipelineCamera::FinalCameraData, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer))((::PBYTE)hIl2Cpp + AIBFAMJELIO_LDPAAKMKFJO_OFFSET))(this, CBDMOGKMJNH, LPCGOFLANME, EBKGGGDEHMD);
	}

	::UnityEngine::Bounds EIGMCPPMEBD(::Foundation::DualQuaternion CBDMOGKMJNH)
	{
		return ((::UnityEngine::Bounds(*)(::PVOID, ::Foundation::DualQuaternion))((::PBYTE)hIl2Cpp + AIBFAMJELIO_EIGMCPPMEBD_OFFSET))(this, CBDMOGKMJNH);
	}

	::System::Nullable_1<::System::Single> BFEAGGKDJMN(::Foundation::DualQuaternion CBDMOGKMJNH, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::System::Single FIJOJNHBJBP, ::System::Boolean MAFDIGOLCAF)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID, ::Foundation::DualQuaternion, ::PipelineCamera::FinalCameraData, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + AIBFAMJELIO_BFEAGGKDJMN_OFFSET))(this, CBDMOGKMJNH, LPCGOFLANME, FIJOJNHBJBP, MAFDIGOLCAF);
	}

	/*
	static ::AIBFAMJELIO FCMCFAJKCED_1(::DDOHGABNOLG HJAKPDPEJNO)
	{
		return ((::AIBFAMJELIO(*)(::DDOHGABNOLG))((::PBYTE)hIl2Cpp + AIBFAMJELIO_FCMCFAJKCED_1_OFFSET))(HJAKPDPEJNO);
	}
	*/

	::BLJDAMILJMI OOBGJKEEMDH()
	{
		return ((::BLJDAMILJMI(*)(::PVOID))((::PBYTE)hIl2Cpp + AIBFAMJELIO_OOBGJKEEMDH_OFFSET))(this);
	}

	::NNHCAIPFBDJ ONNPHKKJOEF()
	{
		return ((::NNHCAIPFBDJ(*)(::PVOID))((::PBYTE)hIl2Cpp + AIBFAMJELIO_ONNPHKKJOEF_OFFSET))(this);
	}

	/*
	static ::AIBFAMJELIO FCMCFAJKCED_2(::NNHCAIPFBDJ BHABKLMNDOP)
	{
		return ((::AIBFAMJELIO(*)(::NNHCAIPFBDJ))((::PBYTE)hIl2Cpp + AIBFAMJELIO_FCMCFAJKCED_2_OFFSET))(BHABKLMNDOP);
	}
	*/
};
