#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Clamped_1.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Geometry/ExtendConvexHull2D/ConvexHull.h"
#include "unitysdk/Foundation/Geometry/ExtendConvexHull2D/ConvexHullBuffer.h"
#include "unitysdk/Foundation/DualQuaternion.h"
#include "unitysdk/OGDNHOLONOG.h"
#include "unitysdk/PipelineCamera/WorldScreenCameraData.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace UnityEngine { class AnimationCurve; }

#define BDOAAFDNNKO_ACEILLBKGCM_OFFSET UNITYSDK_OFFSET(0x13AB19F0)
#define BDOAAFDNNKO_ACGLGKCBPHK_OFFSET UNITYSDK_OFFSET(0x13AB1960)
#define BDOAAFDNNKO_BIMLINPGGBE_OFFSET UNITYSDK_OFFSET(0x13AB1A00)
#define BDOAAFDNNKO_CBOHCOHAPJN_OFFSET UNITYSDK_OFFSET(0x13AA9CC0)
#define BDOAAFDNNKO_EFKLDMDMCLO_OFFSET UNITYSDK_OFFSET(0x13AB2870)
#define BDOAAFDNNKO_FFDDHCEFJAF_OFFSET UNITYSDK_OFFSET(0x13AB2810)
#define BDOAAFDNNKO_FHCIINFOIPB_OFFSET UNITYSDK_OFFSET(0x13AB27C0)
#define BDOAAFDNNKO_FLLBJLADLIK_OFFSET UNITYSDK_OFFSET(0x13AB1440)
#define BDOAAFDNNKO_GENMDBFCAMO_OFFSET UNITYSDK_OFFSET(0x13AB2840)
#define BDOAAFDNNKO_HCJDKNOACAN_OFFSET UNITYSDK_OFFSET(0x13AB1450)
#define BDOAAFDNNKO_HGNPMAFDBNM_OFFSET UNITYSDK_OFFSET(0x13AB1B00)
#define BDOAAFDNNKO_HLBONAMJKCF_OFFSET UNITYSDK_OFFSET(0x13AB27D0)
#define BDOAAFDNNKO_HMILGACONEO_OFFSET UNITYSDK_OFFSET(0x13AB2B10)
#define BDOAAFDNNKO_IICDLKMPFMP_OFFSET UNITYSDK_OFFSET(0x13AB1AF0)
#define BDOAAFDNNKO_INKEHMDAJDH_OFFSET UNITYSDK_OFFSET(0x13AB19A0)
#define BDOAAFDNNKO_JMAPNKAKLED_OFFSET UNITYSDK_OFFSET(0x13AB1990)
#define BDOAAFDNNKO_JPAJFPFJMOM_OFFSET UNITYSDK_OFFSET(0x13AAADF0)
#define BDOAAFDNNKO_KLOOGNMDCHO_OFFSET UNITYSDK_OFFSET(0x13AB2660)
#define BDOAAFDNNKO_MAOCPLEADNP_OFFSET UNITYSDK_OFFSET(0x13AB19B0)
#define BDOAAFDNNKO_MNMEOGCGHIA_OFFSET UNITYSDK_OFFSET(0x13AB1470)
#define BDOAAFDNNKO_PIANGDDBKPP_OFFSET UNITYSDK_OFFSET(0x13AB1430)
#define BDOAAFDNNKO__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA9C90)

inline static constexpr unsigned int BDOAAFDNNKO_TypeDefinitionIndex = 58649;

class BDOAAFDNNKO : public ::System::Object
{
public:
	// static const ::System::Int32 KAOEGAOOLAN = 0x10; // 0x0
	::UnityEngine::AnimationCurve* FIAGDACHAHN; // 0x10
	::UnityEngine::AnimationCurve* HDLHBOCBOKC; // 0x18
	::UnityEngine::AnimationCurve* CGJIGABAJPC; // 0x20
	::UnityEngine::AnimationCurve* GJJBEEDPPHG; // 0x28
	::Foundation::Clamped_1<::System::Single> KHLELPEPDBH; // 0x30
	::System::Byte _padding0[0x10];
	::UnityEngine::AnimationCurve* AJHLDMGECMN; // 0x48
	::PipelineCamera::WorldBasicCameraData KKPKCHLDNKI; // 0x50
	::System::Single AHKDMINOJCF; // 0x7C
	::System::Boolean NOECBNDBOPK; // 0x80
	::System::Byte _padding1[0x3];
	::System::Single EAPBCCPJOGG; // 0x84
	::System::Single COHJAOBMOAJ; // 0x88
	::System::Single BAMICPPPJFE; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOAAFDNNKO__CTOR_OFFSET))(this);
	}

	static ::System::Void CBOHCOHAPJN(::PipelineCamera::WorldScreenCameraData& EKMFHPHGGOO, ::System::Single MKGFMOECJJN, ::OGDNHOLONOG MKBLAFJPGBP, ::OGDNHOLONOG MEILDKMAPFO, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer LENIHNHBMCP, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer NLILMGEHNBJ)
	{
		return ((::System::Void(*)(::PipelineCamera::WorldScreenCameraData&, ::System::Single, ::OGDNHOLONOG, ::OGDNHOLONOG, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_CBOHCOHAPJN_OFFSET))(EKMFHPHGGOO, MKGFMOECJJN, MKBLAFJPGBP, MEILDKMAPFO, LENIHNHBMCP, NLILMGEHNBJ);
	}

	::BDOAAFDNNKO* PIANGDDBKPP(::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::BDOAAFDNNKO*(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_PIANGDDBKPP_OFFSET))(this, KGODOGFKCCK);
	}

	::BDOAAFDNNKO* FLLBJLADLIK(::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::BDOAAFDNNKO*(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_FLLBJLADLIK_OFFSET))(this, KGODOGFKCCK);
	}

	::BDOAAFDNNKO* HCJDKNOACAN(::System::Single PNBPACBHPDN)
	{
		return ((::BDOAAFDNNKO*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_HCJDKNOACAN_OFFSET))(this, PNBPACBHPDN);
	}

	static ::System::Boolean MNMEOGCGHIA(::System::Single MKGFMOECJJN, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHull MKBLAFJPGBP, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHull MEILDKMAPFO)
	{
		return ((::System::Boolean(*)(::System::Single, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHull, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHull))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_MNMEOGCGHIA_OFFSET))(MKGFMOECJJN, MKBLAFJPGBP, MEILDKMAPFO);
	}

	::BDOAAFDNNKO* ACGLGKCBPHK(::PipelineCamera::WorldBasicCameraData EKMFHPHGGOO)
	{
		return ((::BDOAAFDNNKO*(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_ACGLGKCBPHK_OFFSET))(this, EKMFHPHGGOO);
	}

	::BDOAAFDNNKO* JMAPNKAKLED(::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::BDOAAFDNNKO*(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_JMAPNKAKLED_OFFSET))(this, KGODOGFKCCK);
	}

	::BDOAAFDNNKO* INKEHMDAJDH(::System::Boolean AJFEGCIIIFK)
	{
		return ((::BDOAAFDNNKO*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_INKEHMDAJDH_OFFSET))(this, AJFEGCIIIFK);
	}

	static ::System::Single JPAJFPFJMOM(::Foundation::DualQuaternion JJLDJGGMPDM, ::UnityEngine::Bounds MKBLAFJPGBP, ::UnityEngine::Bounds MEILDKMAPFO)
	{
		return ((::System::Single(*)(::Foundation::DualQuaternion, ::UnityEngine::Bounds, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_JPAJFPFJMOM_OFFSET))(JJLDJGGMPDM, MKBLAFJPGBP, MEILDKMAPFO);
	}

	::System::Void MAOCPLEADNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_MAOCPLEADNP_OFFSET))(this);
	}

	::BDOAAFDNNKO* ACEILLBKGCM(::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::BDOAAFDNNKO*(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_ACEILLBKGCM_OFFSET))(this, KGODOGFKCCK);
	}

	::BDOAAFDNNKO* BIMLINPGGBE(::System::Single HPHPIDGEIGN, ::System::Single NLFIPLNFOMD)
	{
		return ((::BDOAAFDNNKO*(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_BIMLINPGGBE_OFFSET))(this, HPHPIDGEIGN, NLFIPLNFOMD);
	}

	::BDOAAFDNNKO* IICDLKMPFMP(::System::Single ELCJADIJBNL)
	{
		return ((::BDOAAFDNNKO*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_IICDLKMPFMP_OFFSET))(this, ELCJADIJBNL);
	}

	static ::System::Void HGNPMAFDBNM(::PipelineCamera::WorldScreenCameraData& EKMFHPHGGOO, ::System::Single OBLDPCBHCMG, ::OGDNHOLONOG MKBLAFJPGBP, ::OGDNHOLONOG MEILDKMAPFO, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer LENIHNHBMCP, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer NLILMGEHNBJ)
	{
		return ((::System::Void(*)(::PipelineCamera::WorldScreenCameraData&, ::System::Single, ::OGDNHOLONOG, ::OGDNHOLONOG, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_HGNPMAFDBNM_OFFSET))(EKMFHPHGGOO, OBLDPCBHCMG, MKBLAFJPGBP, MEILDKMAPFO, LENIHNHBMCP, NLILMGEHNBJ);
	}

	static ::System::Single KLOOGNMDCHO(::System::Single MPNDIJOJLCD, ::System::Single NBLMFJGGNOO, ::System::Single JMOGHKHDPCP, ::System::Single HGDKDNDNEIF)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_KLOOGNMDCHO_OFFSET))(MPNDIJOJLCD, NBLMFJGGNOO, JMOGHKHDPCP, HGDKDNDNEIF);
	}

	::BDOAAFDNNKO* FHCIINFOIPB(::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::BDOAAFDNNKO*(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_FHCIINFOIPB_OFFSET))(this, KGODOGFKCCK);
	}

	::System::Void HLBONAMJKCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_HLBONAMJKCF_OFFSET))(this);
	}

	::BDOAAFDNNKO* FFDDHCEFJAF(::System::Single MKGFMOECJJN)
	{
		return ((::BDOAAFDNNKO*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_FFDDHCEFJAF_OFFSET))(this, MKGFMOECJJN);
	}

	::BDOAAFDNNKO* GENMDBFCAMO(::System::Single NBLMFJGGNOO)
	{
		return ((::BDOAAFDNNKO*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_GENMDBFCAMO_OFFSET))(this, NBLMFJGGNOO);
	}

	static ::System::Boolean EFKLDMDMCLO(::System::Single OBLDPCBHCMG, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHull MKBLAFJPGBP, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHull MEILDKMAPFO)
	{
		return ((::System::Boolean(*)(::System::Single, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHull, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHull))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_EFKLDMDMCLO_OFFSET))(OBLDPCBHCMG, MKBLAFJPGBP, MEILDKMAPFO);
	}

	::PipelineCamera::WorldBasicCameraData HMILGACONEO(::OGDNHOLONOG MKBLAFJPGBP, ::OGDNHOLONOG MEILDKMAPFO, ::System::Single FIJOJNHBJBP)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::OGDNHOLONOG, ::OGDNHOLONOG, ::System::Single))((::PBYTE)hIl2Cpp + BDOAAFDNNKO_HMILGACONEO_OFFSET))(this, MKBLAFJPGBP, MEILDKMAPFO, FIJOJNHBJBP);
	}
};
