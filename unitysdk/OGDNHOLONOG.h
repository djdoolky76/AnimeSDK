#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIBFAMJELIO.h"
#include "unitysdk/Foundation/DualQuaternion.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/Geometry/ExtendConvexHull2D/ConvexHull.h"
#include "unitysdk/Foundation/Geometry/ExtendConvexHull2D/ConvexHullBuffer.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System { template <typename T> class Func_1; }

#define OGDNHOLONOG_ALIKFFCBGEF_OFFSET UNITYSDK_OFFSET(0x713450)
#define OGDNHOLONOG_BFEAGGKDJMN_OFFSET UNITYSDK_OFFSET(0x713470)
#define OGDNHOLONOG_EIGMCPPMEBD_OFFSET UNITYSDK_OFFSET(0x7130E0)
#define OGDNHOLONOG_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x713060)
#define OGDNHOLONOG_KGBJLFPCFIJ_1_OFFSET UNITYSDK_OFFSET(0x7133F0)
#define OGDNHOLONOG_KGBJLFPCFIJ_2_OFFSET UNITYSDK_OFFSET(0x7135D0)
#define OGDNHOLONOG_KGBJLFPCFIJ_OFFSET UNITYSDK_OFFSET(0x713090)
#define OGDNHOLONOG_LDPAAKMKFJO_OFFSET UNITYSDK_OFFSET(0x713210)
#define OGDNHOLONOG_MFBDAAOLGGH_OFFSET UNITYSDK_OFFSET(0x712F40)
#define OGDNHOLONOG_PFGPMFAKKIO_OFFSET UNITYSDK_OFFSET(0x713610)
#define OGDNHOLONOG__CCTOR_OFFSET UNITYSDK_OFFSET(0x11F8A9E0)
#define OGDNHOLONOG__CTOR_OFFSET UNITYSDK_OFFSET(0x712EA0)

inline static constexpr unsigned int OGDNHOLONOG_TypeDefinitionIndex = 43153;

struct alignas(8) OGDNHOLONOG
{
	static ::OGDNHOLONOG* StaticGet_LAPNOKGJOMM()
	{
		return (::OGDNHOLONOG*)Il2CppClass::FromTypeDefinitionIndex(OGDNHOLONOG_TypeDefinitionIndex)->GetStaticField(0x52010);
	}
	::AIBFAMJELIO MCADCFBCLPC; // 0x10
	::Foundation::Variable_1<::Foundation::DualQuaternion> JIMDCFBJJMM; // 0x50
	::System::Byte _padding0[0x30];
	::Foundation::Variable_1<::UnityEngine::Vector3> PGHHIJOAOOA; // 0x88
	::System::Byte _padding1[0x18];
	::Foundation::Variable_1<::UnityEngine::Vector3> NCNLOJJKGEA; // 0xA8

	::System::Void _ctor(::AIBFAMJELIO KKHHJFANOFA, ::Foundation::Variable_1<::Foundation::DualQuaternion> CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::AIBFAMJELIO, ::Foundation::Variable_1<::Foundation::DualQuaternion>))((::PBYTE)hIl2Cpp + OGDNHOLONOG__CTOR_OFFSET))(this, KKHHJFANOFA, CBDMOGKMJNH);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGDNHOLONOG__CCTOR_OFFSET))();
	}

	::System::Boolean MFBDAAOLGGH(::UnityEngine::Vector3& BGKNPECJHJJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + OGDNHOLONOG_MFBDAAOLGGH_OFFSET))(this, BGKNPECJHJJ);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDNHOLONOG_JGJAKAFHLCD_OFFSET))(this);
	}

	/*
	::OGDNHOLONOG KGBJLFPCFIJ(::System::Func_1<::UnityEngine::Vector3>* JOMFADIEDAC)
	{
		return ((::OGDNHOLONOG(*)(::PVOID, ::System::Func_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + OGDNHOLONOG_KGBJLFPCFIJ_OFFSET))(this, JOMFADIEDAC);
	}
	*/

	::UnityEngine::Bounds EIGMCPPMEBD()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDNHOLONOG_EIGMCPPMEBD_OFFSET))(this);
	}

	::Foundation::Geometry::ExtendConvexHull2D::ConvexHull LDPAAKMKFJO(::PipelineCamera::FinalCameraData LPCGOFLANME, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer EBKGGGDEHMD)
	{
		return ((::Foundation::Geometry::ExtendConvexHull2D::ConvexHull(*)(::PVOID, ::PipelineCamera::FinalCameraData, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer))((::PBYTE)hIl2Cpp + OGDNHOLONOG_LDPAAKMKFJO_OFFSET))(this, LPCGOFLANME, EBKGGGDEHMD);
	}

	/*
	::OGDNHOLONOG KGBJLFPCFIJ_1(::UnityEngine::Vector3 JOMFADIEDAC)
	{
		return ((::OGDNHOLONOG(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OGDNHOLONOG_KGBJLFPCFIJ_1_OFFSET))(this, JOMFADIEDAC);
	}
	*/

	::UnityEngine::Vector3 ALIKFFCBGEF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDNHOLONOG_ALIKFFCBGEF_OFFSET))(this);
	}

	::System::Nullable_1<::System::Single> BFEAGGKDJMN(::PipelineCamera::FinalCameraData LPCGOFLANME, ::System::Single FIJOJNHBJBP, ::System::Boolean MAFDIGOLCAF)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID, ::PipelineCamera::FinalCameraData, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + OGDNHOLONOG_BFEAGGKDJMN_OFFSET))(this, LPCGOFLANME, FIJOJNHBJBP, MAFDIGOLCAF);
	}

	/*
	::OGDNHOLONOG KGBJLFPCFIJ_2(::Foundation::Variable_1<::UnityEngine::Vector3> JOMFADIEDAC)
	{
		return ((::OGDNHOLONOG(*)(::PVOID, ::Foundation::Variable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + OGDNHOLONOG_KGBJLFPCFIJ_2_OFFSET))(this, JOMFADIEDAC);
	}
	*/

	/*
	::OGDNHOLONOG PFGPMFAKKIO(::Foundation::Variable_1<::UnityEngine::Vector3> BGKNPECJHJJ)
	{
		return ((::OGDNHOLONOG(*)(::PVOID, ::Foundation::Variable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + OGDNHOLONOG_PFGPMFAKKIO_OFFSET))(this, BGKNPECJHJJ);
	}
	*/
};
