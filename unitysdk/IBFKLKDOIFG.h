#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Dest/Math/Box3.h"
#include "unitysdk/Dest/Math/Capsule3.h"
#include "unitysdk/Dest/Math/Sphere3.h"
#include "unitysdk/Foundation/Geometry/ExtendConvexHull2D/ConvexHull.h"
#include "unitysdk/Foundation/Geometry/ExtendConvexHull2D/ConvexHullBuffer.h"
#include "unitysdk/Foundation/Geometry/ConicSection2D.h"
#include "unitysdk/Foundation/Geometry/ConicSection2D_1.h"
#include "unitysdk/Foundation/Geometry/Ellipse2D.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_5.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define IBFKLKDOIFG_AMOMNKNGGNI_OFFSET UNITYSDK_OFFSET(0xD0292C0)
#define IBFKLKDOIFG_BAHACOMMKPN_OFFSET UNITYSDK_OFFSET(0xD02C5B0)
#define IBFKLKDOIFG_BFCGKHFDKCB_OFFSET UNITYSDK_OFFSET(0xD023060)
#define IBFKLKDOIFG_BNLHOIKJBLA_OFFSET UNITYSDK_OFFSET(0xD02BFC0)
#define IBFKLKDOIFG_CAJDEMCOOKK_OFFSET UNITYSDK_OFFSET(0xD030CA0)
#define IBFKLKDOIFG_CJAECELEFOA_OFFSET UNITYSDK_OFFSET(0xD027190)
#define IBFKLKDOIFG_CLHIMDGCBKK_OFFSET UNITYSDK_OFFSET(0xD020140)
#define IBFKLKDOIFG_DLFJGAKJDHO_OFFSET UNITYSDK_OFFSET(0xD023F00)
#define IBFKLKDOIFG_DPLIBMNDCMG_OFFSET UNITYSDK_OFFSET(0xD02BA20)
#define IBFKLKDOIFG_FAAABICJPDB_OFFSET UNITYSDK_OFFSET(0xD02BF60)
#define IBFKLKDOIFG_FBIJFALELLN_OFFSET UNITYSDK_OFFSET(0xD02E750)
#define IBFKLKDOIFG_FHEMFNHPMGP_OFFSET UNITYSDK_OFFSET(0xD02C600)
#define IBFKLKDOIFG_FPBIBHCKAFG_OFFSET UNITYSDK_OFFSET(0xD024340)
#define IBFKLKDOIFG_GGLDFLPJDNF_OFFSET UNITYSDK_OFFSET(0xD025060)
#define IBFKLKDOIFG_GOHDANGOEAI_1_OFFSET UNITYSDK_OFFSET(0xD02D3F0)
#define IBFKLKDOIFG_JBIHMCBICNK_1_OFFSET UNITYSDK_OFFSET(0xD02DA50)
#define IBFKLKDOIFG_JBIHMCBICNK_2_OFFSET UNITYSDK_OFFSET(0xD030F00)
#define IBFKLKDOIFG_JBIHMCBICNK_OFFSET UNITYSDK_OFFSET(0xD02C1E0)
#define IBFKLKDOIFG_JFDJKHKKFKO_OFFSET UNITYSDK_OFFSET(0xD024B50)
#define IBFKLKDOIFG_JFHOCLGKJNP_OFFSET UNITYSDK_OFFSET(0xD030A60)
#define IBFKLKDOIFG_JLGFPEOALFB_OFFSET UNITYSDK_OFFSET(0xD02F7B0)
#define IBFKLKDOIFG_KLODPDGELFE_OFFSET UNITYSDK_OFFSET(0xD02BFA0)
#define IBFKLKDOIFG_KPHDFLGFEKF_OFFSET UNITYSDK_OFFSET(0xD02EC70)
#define IBFKLKDOIFG_LCKFOPFFDGG_1_OFFSET UNITYSDK_OFFSET(0xD0302E0)
#define IBFKLKDOIFG_LCKFOPFFDGG_2_OFFSET UNITYSDK_OFFSET(0xD0324F0)
#define IBFKLKDOIFG_LCKFOPFFDGG_OFFSET UNITYSDK_OFFSET(0xD0234C0)
#define IBFKLKDOIFG_LCKPOJKHAHP_1_OFFSET UNITYSDK_OFFSET(0xD02F7F0)
#define IBFKLKDOIFG_LCKPOJKHAHP_2_OFFSET UNITYSDK_OFFSET(0xD0314F0)
#define IBFKLKDOIFG_LCKPOJKHAHP_OFFSET UNITYSDK_OFFSET(0xD02C620)
#define IBFKLKDOIFG_LIINEBMECJN_OFFSET UNITYSDK_OFFSET(0xD020D10)
#define IBFKLKDOIFG_MDFAHAKCPCP_OFFSET UNITYSDK_OFFSET(0xD020470)
#define IBFKLKDOIFG_MDFOFGHFAGF_OFFSET UNITYSDK_OFFSET(0xD022630)
#define IBFKLKDOIFG_NCCHGEILIJP_OFFSET UNITYSDK_OFFSET(0xD0241D0)
#define IBFKLKDOIFG_PHLMIILENCJ_OFFSET UNITYSDK_OFFSET(0xD0208F0)
#define IBFKLKDOIFG_PPHOGOCKNPN_OFFSET UNITYSDK_OFFSET(0xD02ECC0)

inline static constexpr unsigned int IBFKLKDOIFG_TypeDefinitionIndex = 46098;

class IBFKLKDOIFG : public ::System::Object
{
public:
	// static const ::System::Single NNLPIPKDDMF; // 0x0

	static ::System::Int32 CLHIMDGCBKK(::Dest::Math::Sphere3 FAPFMOHKPMI, ::System::Span_1_9011FAD97750D224<::System::Object*> EBKGGGDEHMD)
	{
		return ((::System::Int32(*)(::Dest::Math::Sphere3, ::System::Span_1_9011FAD97750D224<::System::Object*>))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_CLHIMDGCBKK_OFFSET))(FAPFMOHKPMI, EBKGGGDEHMD);
	}

	static ::System::Int32 PHLMIILENCJ(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> AEBODOMMALE, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> PLDKHJINALB, ::System::Span_1_9011FAD97750D224<::System::Object*> FKPDPKFIONK)
	{
		return ((::System::Int32(*)(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::System::Span_1_9011FAD97750D224<::System::Object*>))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_PHLMIILENCJ_OFFSET))(AEBODOMMALE, PLDKHJINALB, FKPDPKFIONK);
	}

	static ::System::Single BFCGKHFDKCB(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Object*> IDFBFLPPIBL)
	{
		return ((::System::Single(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Object*>))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_BFCGKHFDKCB_OFFSET))(IDFBFLPPIBL);
	}

	static ::System::Nullable_1<::System::Single> LCKFOPFFDGG(::Dest::Math::Capsule3 BHABKLMNDOP, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::System::Single FIJOJNHBJBP)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::Dest::Math::Capsule3, ::PipelineCamera::FinalCameraData, ::System::Single))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_LCKFOPFFDGG_OFFSET))(BHABKLMNDOP, LPCGOFLANME, FIJOJNHBJBP);
	}

	static ::System::Int32 MDFOFGHFAGF(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> AEBODOMMALE, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> PLDKHJINALB, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Single> ICCGCGGJOKN, ::System::Span_1_9011FAD97750D224<::System::Object*> FKPDPKFIONK)
	{
		return ((::System::Int32(*)(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Single>, ::System::Span_1_9011FAD97750D224<::System::Object*>))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_MDFOFGHFAGF_OFFSET))(AEBODOMMALE, PLDKHJINALB, ICCGCGGJOKN, FKPDPKFIONK);
	}

	static ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2> AMOMNKNGGNI(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> DNDEDPBHDOD, ::System::Single IDMCOMHDPAA)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>(*)(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::System::Single))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_AMOMNKNGGNI_OFFSET))(DNDEDPBHDOD, IDMCOMHDPAA);
	}

	static ::System::Boolean DPLIBMNDCMG(::Dest::Math::Box3 HJAKPDPEJNO, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> JLKJKFJNEFP)
	{
		return ((::System::Boolean(*)(::Dest::Math::Box3, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_DPLIBMNDCMG_OFFSET))(HJAKPDPEJNO, JLKJKFJNEFP);
	}

	static ::System::Boolean KLODPDGELFE(::UnityEngine::Vector2& JOMFADIEDAC, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2&, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_KLODPDGELFE_OFFSET))(JOMFADIEDAC, HNKPIJBBEMN);
	}

	static ::System::Void NCCHGEILIJP(::System::Single NBLMFJGGNOO, ::System::Single FIJOJNHBJBP, ::System::Single& CFBMCOACGNF, ::System::Single& FIMDGCCLIJC, ::System::Single& EJGPHBOABCO, ::System::Single& OBLDPCBHCMG)
	{
		return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_NCCHGEILIJP_OFFSET))(NBLMFJGGNOO, FIJOJNHBJBP, CFBMCOACGNF, FIMDGCCLIJC, EJGPHBOABCO, OBLDPCBHCMG);
	}

	static ::System::Boolean MDFAHAKCPCP(::Dest::Math::Sphere3 FAPFMOHKPMI, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>& ABIPCEFEFNE)
	{
		return ((::System::Boolean(*)(::Dest::Math::Sphere3, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>&))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_MDFAHAKCPCP_OFFSET))(FAPFMOHKPMI, ABIPCEFEFNE);
	}

	static ::Foundation::Geometry::ExtendConvexHull2D::ConvexHull JBIHMCBICNK(::Dest::Math::Sphere3 FAPFMOHKPMI, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer PDICMANMEMP)
	{
		return ((::Foundation::Geometry::ExtendConvexHull2D::ConvexHull(*)(::Dest::Math::Sphere3, ::PipelineCamera::FinalCameraData, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_JBIHMCBICNK_OFFSET))(FAPFMOHKPMI, LPCGOFLANME, PDICMANMEMP);
	}

	static ::System::Int32 DLFJGAKJDHO(::Dest::Math::Capsule3 BHABKLMNDOP, ::System::Span_1_9011FAD97750D224<::System::Object*> EBKGGGDEHMD)
	{
		return ((::System::Int32(*)(::Dest::Math::Capsule3, ::System::Span_1_9011FAD97750D224<::System::Object*>))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_DLFJGAKJDHO_OFFSET))(BHABKLMNDOP, EBKGGGDEHMD);
	}

	static ::System::Void FPBIBHCKAFG(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> AEBODOMMALE, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> PLDKHJINALB, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> KPHJIGMDEEM, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> EICICBNJLBB, ::System::Int32& LOIABPEJAOG, ::System::Int32& EBBGIPAJHLA)
	{
		return ((::System::Void(*)(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_FPBIBHCKAFG_OFFSET))(AEBODOMMALE, PLDKHJINALB, KPHJIGMDEEM, EICICBNJLBB, LOIABPEJAOG, EBBGIPAJHLA);
	}

	static ::System::Void GGLDFLPJDNF(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> AEBODOMMALE, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> PLDKHJINALB, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> KPHJIGMDEEM, ::System::Span_1_9011FAD97750D224<::System::Object*> FKPDPKFIONK, ::System::Int32& KICPMGBKHIL)
	{
		return ((::System::Void(*)(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::System::Object*>, ::System::Int32&))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_GGLDFLPJDNF_OFFSET))(AEBODOMMALE, PLDKHJINALB, KPHJIGMDEEM, FKPDPKFIONK, KICPMGBKHIL);
	}

	static ::System::Nullable_1<::System::Single> LCKPOJKHAHP(::Dest::Math::Capsule3 BHABKLMNDOP, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::System::Single FIJOJNHBJBP)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::Dest::Math::Capsule3, ::PipelineCamera::FinalCameraData, ::System::Single))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_LCKPOJKHAHP_OFFSET))(BHABKLMNDOP, LPCGOFLANME, FIJOJNHBJBP);
	}

	static ::System::Void BAHACOMMKPN(::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> IDFBFLPPIBL, ::UnityEngine::Vector2 JOMFADIEDAC, ::System::Int32& GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::UnityEngine::Vector2, ::System::Int32&))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_BAHACOMMKPN_OFFSET))(IDFBFLPPIBL, JOMFADIEDAC, GFFMHPMPOKP);
	}

	static ::Foundation::Geometry::ExtendConvexHull2D::ConvexHull JBIHMCBICNK_1(::Dest::Math::Box3 HJAKPDPEJNO, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer PDICMANMEMP)
	{
		return ((::Foundation::Geometry::ExtendConvexHull2D::ConvexHull(*)(::Dest::Math::Box3, ::PipelineCamera::FinalCameraData, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_JBIHMCBICNK_1_OFFSET))(HJAKPDPEJNO, LPCGOFLANME, PDICMANMEMP);
	}

	static ::System::Boolean FAAABICJPDB(::UnityEngine::Vector3 JOMFADIEDAC, ::UnityEngine::Vector2& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_FAAABICJPDB_OFFSET))(JOMFADIEDAC, HNKPIJBBEMN);
	}

	static ::System::Void JFDJKHKKFKO(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> AEBODOMMALE, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> PLDKHJINALB, ::System::Single IDMCOMHDPAA, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> KPHJIGMDEEM, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> EICICBNJLBB, ::System::Int32& LOIABPEJAOG, ::System::Int32& EBBGIPAJHLA)
	{
		return ((::System::Void(*)(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::System::Single, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_JFDJKHKKFKO_OFFSET))(AEBODOMMALE, PLDKHJINALB, IDMCOMHDPAA, KPHJIGMDEEM, EICICBNJLBB, LOIABPEJAOG, EBBGIPAJHLA);
	}

	static ::System::Int32 PPHOGOCKNPN(::Dest::Math::Box3 HJAKPDPEJNO, ::System::Span_1_9011FAD97750D224<::System::Object*> EBKGGGDEHMD)
	{
		return ((::System::Int32(*)(::Dest::Math::Box3, ::System::Span_1_9011FAD97750D224<::System::Object*>))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_PPHOGOCKNPN_OFFSET))(HJAKPDPEJNO, EBKGGGDEHMD);
	}

	static ::System::Boolean JLGFPEOALFB(::UnityEngine::Vector3 JOMFADIEDAC, ::UnityEngine::Vector3& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_JLGFPEOALFB_OFFSET))(JOMFADIEDAC, HNKPIJBBEMN);
	}

	static ::System::Nullable_1<::System::Single> LCKPOJKHAHP_1(::Dest::Math::Sphere3 FAPFMOHKPMI, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::System::Single FIJOJNHBJBP)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::Dest::Math::Sphere3, ::PipelineCamera::FinalCameraData, ::System::Single))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_LCKPOJKHAHP_1_OFFSET))(FAPFMOHKPMI, LPCGOFLANME, FIJOJNHBJBP);
	}

	static ::System::Nullable_1<::Foundation::Geometry::ConicSection2D> BNLHOIKJBLA(::Dest::Math::Sphere3 FAPFMOHKPMI)
	{
		return ((::System::Nullable_1<::Foundation::Geometry::ConicSection2D>(*)(::Dest::Math::Sphere3))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_BNLHOIKJBLA_OFFSET))(FAPFMOHKPMI);
	}

	static ::System::Nullable_1<::System::Single> LCKFOPFFDGG_1(::Dest::Math::Sphere3 FAPFMOHKPMI, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::System::Single FIJOJNHBJBP)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::Dest::Math::Sphere3, ::PipelineCamera::FinalCameraData, ::System::Single))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_LCKFOPFFDGG_1_OFFSET))(FAPFMOHKPMI, LPCGOFLANME, FIJOJNHBJBP);
	}

	static ::System::ValueTuple_5<::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double> JFHOCLGKJNP(::Foundation::Geometry::ConicSection2D AJCHMCJNAIO)
	{
		return ((::System::ValueTuple_5<::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double>(*)(::Foundation::Geometry::ConicSection2D))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_JFHOCLGKJNP_OFFSET))(AJCHMCJNAIO);
	}

	static ::System::Void CJAECELEFOA(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> AEBODOMMALE, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> PLDKHJINALB, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> EICICBNJLBB, ::System::Span_1_9011FAD97750D224<::System::Object*> FKPDPKFIONK, ::System::Int32& KICPMGBKHIL)
	{
		return ((::System::Void(*)(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Span_1_9011FAD97750D224<::System::Object*>, ::System::Int32&))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_CJAECELEFOA_OFFSET))(AEBODOMMALE, PLDKHJINALB, EICICBNJLBB, FKPDPKFIONK, KICPMGBKHIL);
	}

	static ::System::ValueTuple_5<::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double> CAJDEMCOOKK(::Foundation::Geometry::ConicSection2D AJCHMCJNAIO)
	{
		return ((::System::ValueTuple_5<::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double>(*)(::Foundation::Geometry::ConicSection2D))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_CAJDEMCOOKK_OFFSET))(AJCHMCJNAIO);
	}

	static ::System::Boolean FBIJFALELLN(::Dest::Math::Box3 HJAKPDPEJNO, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector3> JLKJKFJNEFP)
	{
		return ((::System::Boolean(*)(::Dest::Math::Box3, ::System::Span_1_9011FAD97750D224<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_FBIJFALELLN_OFFSET))(HJAKPDPEJNO, JLKJKFJNEFP);
	}

	static ::Foundation::Geometry::ExtendConvexHull2D::ConvexHull JBIHMCBICNK_2(::Dest::Math::Capsule3 BHABKLMNDOP, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer PDICMANMEMP)
	{
		return ((::Foundation::Geometry::ExtendConvexHull2D::ConvexHull(*)(::Dest::Math::Capsule3, ::PipelineCamera::FinalCameraData, ::Foundation::Geometry::ExtendConvexHull2D::ConvexHullBuffer))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_JBIHMCBICNK_2_OFFSET))(BHABKLMNDOP, LPCGOFLANME, PDICMANMEMP);
	}

	static ::System::Nullable_1<::System::Single> LCKPOJKHAHP_2(::Dest::Math::Box3 HJAKPDPEJNO, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::System::Single FIJOJNHBJBP)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::Dest::Math::Box3, ::PipelineCamera::FinalCameraData, ::System::Single))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_LCKPOJKHAHP_2_OFFSET))(HJAKPDPEJNO, LPCGOFLANME, FIJOJNHBJBP);
	}

	static ::System::Boolean FHEMFNHPMGP(::UnityEngine::Vector2& JOMFADIEDAC, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2&, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_FHEMFNHPMGP_OFFSET))(JOMFADIEDAC, HNKPIJBBEMN);
	}

	static ::System::Int32 LIINEBMECJN(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> AEBODOMMALE, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D> PLDKHJINALB, ::System::Span_1_9011FAD97750D224<::System::Single> ICCGCGGJOKN, ::System::Single AHOCKMACNDL)
	{
		return ((::System::Int32(*)(::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::Foundation::Geometry::ConicSection2D_1<::Foundation::Geometry::Ellipse2D>, ::System::Span_1_9011FAD97750D224<::System::Single>, ::System::Single))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_LIINEBMECJN_OFFSET))(AEBODOMMALE, PLDKHJINALB, ICCGCGGJOKN, AHOCKMACNDL);
	}

	static ::System::Nullable_1<::System::Single> LCKFOPFFDGG_2(::Dest::Math::Box3 HJAKPDPEJNO, ::PipelineCamera::FinalCameraData LPCGOFLANME, ::System::Single FIJOJNHBJBP)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::Dest::Math::Box3, ::PipelineCamera::FinalCameraData, ::System::Single))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_LCKFOPFFDGG_2_OFFSET))(HJAKPDPEJNO, LPCGOFLANME, FIJOJNHBJBP);
	}

	static ::System::Span_1_9011FAD97750D224<::System::Object*> GOHDANGOEAI_1(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Object*> IDFBFLPPIBL, ::System::Span_1_9011FAD97750D224<::System::Object*> GJHDIGGJDFF, ::System::Span_1_9011FAD97750D224<::System::Object*> OEKALFCFMHC, ::System::Single CFBMCOACGNF, ::System::Single FIMDGCCLIJC, ::System::Single EJGPHBOABCO, ::System::Single OBLDPCBHCMG)
	{
		return ((::System::Span_1_9011FAD97750D224<::System::Object*>(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Object*>, ::System::Span_1_9011FAD97750D224<::System::Object*>, ::System::Span_1_9011FAD97750D224<::System::Object*>, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_GOHDANGOEAI_1_OFFSET))(IDFBFLPPIBL, GJHDIGGJDFF, OEKALFCFMHC, CFBMCOACGNF, FIMDGCCLIJC, EJGPHBOABCO, OBLDPCBHCMG);
	}

	static ::System::Void KPHDFLGFEKF(::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> IDFBFLPPIBL, ::UnityEngine::Vector2 JOMFADIEDAC, ::System::Int32& GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::UnityEngine::Vector2, ::System::Int32&))((::PBYTE)hIl2Cpp + IBFKLKDOIFG_KPHDFLGFEKF_OFFSET))(IDFBFLPPIBL, JOMFADIEDAC, GFFMHPMPOKP);
	}
};
