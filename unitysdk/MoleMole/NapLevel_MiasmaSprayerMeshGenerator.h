#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MGJDOCJNBPF.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/MoleMole/Config/RuntimePolygonBound.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }

#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_AGFAKPNGJHN_OFFSET UNITYSDK_OFFSET(0x164BD1E0)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_ALGMNGFNAHC_OFFSET UNITYSDK_OFFSET(0x164BD5E0)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_BDNFIOBKJJI_OFFSET UNITYSDK_OFFSET(0x164BCF20)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_CACGGIFMKNP_OFFSET UNITYSDK_OFFSET(0x164BC530)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_CBANKFJKOOB_OFFSET UNITYSDK_OFFSET(0x164BE1B0)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_DBEOOMLKHJB_OFFSET UNITYSDK_OFFSET(0x164BE380)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_DKCOKCMJMNA_1_OFFSET UNITYSDK_OFFSET(0x164BE320)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_DKCOKCMJMNA_OFFSET UNITYSDK_OFFSET(0x164BD2F0)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_DPPNENFJCFC_OFFSET UNITYSDK_OFFSET(0x164BBA20)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_FJOONNJECLB_OFFSET UNITYSDK_OFFSET(0x164BE260)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_FKNIHEBAIEG_OFFSET UNITYSDK_OFFSET(0x164BD170)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_GIMPLCDKOCF_OFFSET UNITYSDK_OFFSET(0x164BBD60)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_HIHEMOGAKFC_OFFSET UNITYSDK_OFFSET(0x164BCD80)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_HKGHPCBBDBB_OFFSET UNITYSDK_OFFSET(0x164BD910)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_IKIDACGFIIE_OFFSET UNITYSDK_OFFSET(0x164BC5C0)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_IOHKPPCEGNN_OFFSET UNITYSDK_OFFSET(0x164BEF10)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_KADEEEEDNNN_OFFSET UNITYSDK_OFFSET(0x164BE5E0)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_KAOGNOEICJF_OFFSET UNITYSDK_OFFSET(0x164BDAA0)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_KCHGGAAAKJI_OFFSET UNITYSDK_OFFSET(0x164BEE40)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_KLDEDHCHKAN_OFFSET UNITYSDK_OFFSET(0x164BF5E0)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_KLGBBEBOOHD_OFFSET UNITYSDK_OFFSET(0x164BF7D0)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_LIGGBEENNLG_OFFSET UNITYSDK_OFFSET(0x164BF3B0)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_LPKEDHFMIFK_OFFSET UNITYSDK_OFFSET(0x164BD810)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_MIICMFJCBDO_OFFSET UNITYSDK_OFFSET(0x164BFDD0)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_NJEFGFGCDBK_OFFSET UNITYSDK_OFFSET(0x164BE650)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_OMNLOLKABBM_OFFSET UNITYSDK_OFFSET(0x164BD3C0)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x164BC480)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_ONSUBMITPOLYGON_OFFSET UNITYSDK_OFFSET(0x164BB5F0)
#define MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x164BC4D0)

namespace MoleMole
{
	inline static constexpr unsigned int NapLevel_MiasmaSprayerMeshGenerator_TypeDefinitionIndex = 90490;

	class NapLevel_MiasmaSprayerMeshGenerator : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single IFLHOFLKMKI; // 0x0
		// static const ::System::Int32 PIOIMFKNOEM = 0x20; // 0x0
		::UnityEngine::MeshRenderer* m_TargetMeshRenderer; // 0x18
		::UnityEngine::MeshFilter* m_TargetMeshFilter; // 0x20
		::MGJDOCJNBPF _uvMode; // 0x28
		::System::Single _planarTilingSize; // 0x2C
		::System::Boolean _enableEdgeTransition; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single _edgeTransitionDistance; // 0x34
		::System::Single _heightOffset; // 0x38
		::System::Byte _padding1[0x4];
		::UnityEngine::Mesh* LDAJEKDBMDI; // 0x40
		::UnityEngine::Material* IHADGJMECDH; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR__CTOR_OFFSET))(this);
		}

		::System::Void OnSubmitPolygon(::System::String* OMEOABGJECN, ::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>* DCDAEDBCLHE, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PDAMCMNOAGO)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_ONSUBMITPOLYGON_OFFSET))(this, OMEOABGJECN, DCDAEDBCLHE, PDAMCMNOAGO);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_ONDESTROY_OFFSET))(this);
		}

		static ::System::Boolean CACGGIFMKNP(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* JLKJKFJNEFP, ::System::Single BBDMNCGNJMI, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*& DJEFDKOCEKG)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_CACGGIFMKNP_OFFSET))(JLKJKFJNEFP, BBDMNCGNJMI, DJEFDKOCEKG);
		}

		static ::System::Boolean BDNFIOBKJJI(::UnityEngine::Vector2 JOMFADIEDAC, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* EHKOCMBIHDB, ::System::Boolean DGCOCAKKFAC)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_BDNFIOBKJJI_OFFSET))(JOMFADIEDAC, EHKOCMBIHDB, DGCOCAKKFAC);
		}

		static ::System::Single AGFAKPNGJHN(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* JLKJKFJNEFP)
		{
			return ((::System::Single(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_AGFAKPNGJHN_OFFSET))(JLKJKFJNEFP);
		}

		::System::Void DKCOKCMJMNA(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* CLALMNEEBGB, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* LIKFAJIIGCF, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MIFOCELLOJG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_DKCOKCMJMNA_OFFSET))(this, CLALMNEEBGB, LIKFAJIIGCF, MIFOCELLOJG);
		}

		::System::Void KAOGNOEICJF(::MoleMole::Config::RuntimePolygonBound MBCHHDDHAPB, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* KDPCCJHCFBN, ::System::Collections::Generic::List_1<::System::Int32>* CAJPFLHMIDA, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MIFOCELLOJG, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PACKLOHGAID, ::System::Collections::Generic::List_1<::UnityEngine::Color>* AFGPPFLKLIH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::RuntimePolygonBound, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Color>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_KAOGNOEICJF_OFFSET))(this, MBCHHDDHAPB, KDPCCJHCFBN, CAJPFLHMIDA, MIFOCELLOJG, PACKLOHGAID, AFGPPFLKLIH);
		}

		static ::System::Void HKGHPCBBDBB(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* JLKJKFJNEFP, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MIFOCELLOJG)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_HKGHPCBBDBB_OFFSET))(JLKJKFJNEFP, MIFOCELLOJG);
		}

		static ::System::Boolean DBEOOMLKHJB(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* JLKJKFJNEFP)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_DBEOOMLKHJB_OFFSET))(JLKJKFJNEFP);
		}

		static ::System::Boolean NJEFGFGCDBK(::UnityEngine::Vector2 DNMHFBILLNE, ::UnityEngine::Vector2 BGADJDPAGCC, ::UnityEngine::Vector2 LHFJODFGMJJ, ::UnityEngine::Vector2 JDHDJJMFKFM)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_NJEFGFGCDBK_OFFSET))(DNMHFBILLNE, BGADJDPAGCC, LHFJODFGMJJ, JDHDJJMFKFM);
		}

		static ::System::Single CBANKFJKOOB(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* PCHMIDIIEPM)
		{
			return ((::System::Single(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_CBANKFJKOOB_OFFSET))(PCHMIDIIEPM);
		}

		::System::Void IOHKPPCEGNN(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* JLKJKFJNEFP, ::UnityEngine::Vector3 JFAIHMOFIDD, ::UnityEngine::Quaternion GPFCLIJHAMB, ::UnityEngine::Vector3 KBNEJNCPEOK, ::System::Single INEFLHAIBOH, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* KDPCCJHCFBN, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PACKLOHGAID, ::System::Collections::Generic::List_1<::UnityEngine::Color>* AFGPPFLKLIH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Color>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_IOHKPPCEGNN_OFFSET))(this, JLKJKFJNEFP, JFAIHMOFIDD, GPFCLIJHAMB, KBNEJNCPEOK, INEFLHAIBOH, KDPCCJHCFBN, PACKLOHGAID, AFGPPFLKLIH);
		}

		static ::System::Boolean IKIDACGFIIE(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* JLKJKFJNEFP, ::System::Single BBDMNCGNJMI, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*& DJEFDKOCEKG)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_IKIDACGFIIE_OFFSET))(JLKJKFJNEFP, BBDMNCGNJMI, DJEFDKOCEKG);
		}

		::System::Void KLGBBEBOOHD(::MoleMole::Config::RuntimePolygonBound MBCHHDDHAPB, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* DJEFDKOCEKG, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* KDPCCJHCFBN, ::System::Collections::Generic::List_1<::System::Int32>* CAJPFLHMIDA, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MIFOCELLOJG, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PACKLOHGAID, ::System::Collections::Generic::List_1<::UnityEngine::Color>* AFGPPFLKLIH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::RuntimePolygonBound, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Color>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_KLGBBEBOOHD_OFFSET))(this, MBCHHDDHAPB, DJEFDKOCEKG, KDPCCJHCFBN, CAJPFLHMIDA, MIFOCELLOJG, PACKLOHGAID, AFGPPFLKLIH);
		}

		static ::System::Single FKNIHEBAIEG(::UnityEngine::Vector2 PCFDCCAFEGO, ::UnityEngine::Vector2 MDIDIAOPKEI)
		{
			return ((::System::Single(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_FKNIHEBAIEG_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::System::Void MIICMFJCBDO(::MoleMole::Config::RuntimePolygonBound MBCHHDDHAPB, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* KDPCCJHCFBN, ::System::Collections::Generic::List_1<::System::Int32>* CAJPFLHMIDA, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MIFOCELLOJG, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PACKLOHGAID, ::System::Collections::Generic::List_1<::UnityEngine::Color>* AFGPPFLKLIH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::RuntimePolygonBound, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Color>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_MIICMFJCBDO_OFFSET))(this, MBCHHDDHAPB, KDPCCJHCFBN, CAJPFLHMIDA, MIFOCELLOJG, PACKLOHGAID, AFGPPFLKLIH);
		}

		static ::System::Void ALGMNGFNAHC(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* CLALMNEEBGB, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* LIKFAJIIGCF, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MIFOCELLOJG)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_ALGMNGFNAHC_OFFSET))(CLALMNEEBGB, LIKFAJIIGCF, MIFOCELLOJG);
		}

		::System::Void LPKEDHFMIFK(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* JLKJKFJNEFP, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MIFOCELLOJG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_LPKEDHFMIFK_OFFSET))(this, JLKJKFJNEFP, MIFOCELLOJG);
		}

		static ::System::Boolean HIHEMOGAKFC(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* JLKJKFJNEFP, ::System::Single BBDMNCGNJMI, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*& DJEFDKOCEKG)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_HIHEMOGAKFC_OFFSET))(JLKJKFJNEFP, BBDMNCGNJMI, DJEFDKOCEKG);
		}

		static ::System::Boolean LIGGBEENNLG(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* JLKJKFJNEFP)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_LIGGBEENNLG_OFFSET))(JLKJKFJNEFP);
		}

		static ::System::Void FJOONNJECLB(::System::Collections::Generic::List_1<::System::Int32>* CAJPFLHMIDA, ::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI, ::System::Int32 GOPGFMPGLAA, ::System::Boolean DGCOCAKKFAC)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_FJOONNJECLB_OFFSET))(CAJPFLHMIDA, PCFDCCAFEGO, MDIDIAOPKEI, GOPGFMPGLAA, DGCOCAKKFAC);
		}

		::System::Void DPPNENFJCFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_DPPNENFJCFC_OFFSET))(this);
		}

		::System::Void DKCOKCMJMNA_1(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* JLKJKFJNEFP, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MIFOCELLOJG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_DKCOKCMJMNA_1_OFFSET))(this, JLKJKFJNEFP, MIFOCELLOJG);
		}

		static ::System::Void OMNLOLKABBM(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* CLALMNEEBGB, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* LIKFAJIIGCF, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MIFOCELLOJG)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_OMNLOLKABBM_OFFSET))(CLALMNEEBGB, LIKFAJIIGCF, MIFOCELLOJG);
		}

		static ::System::Boolean KLDEDHCHKAN(::UnityEngine::Vector2 EOLLJIGDALM, ::UnityEngine::Vector2 EKICHNLDCDO, ::UnityEngine::Vector2 CIIAJDPDHHP, ::UnityEngine::Vector2 LJKCEADADOK, ::UnityEngine::Vector2& HLBJKEBCNFK)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_KLDEDHCHKAN_OFFSET))(EOLLJIGDALM, EKICHNLDCDO, CIIAJDPDHHP, LJKCEADADOK, HLBJKEBCNFK);
		}

		static ::System::Boolean KADEEEEDNNN(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI, ::System::Int32 GFFMHPMPOKP)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_KADEEEEDNNN_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, GFFMHPMPOKP);
		}

		static ::System::Boolean KCHGGAAAKJI(::UnityEngine::Vector2 LIAKPCCGNHN, ::UnityEngine::Vector2 PCFDCCAFEGO, ::UnityEngine::Vector2 MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_KCHGGAAAKJI_OFFSET))(LIAKPCCGNHN, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::UnityEngine::Mesh* GIMPLCDKOCF(::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>* HGMCEMFJDLC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PDAMCMNOAGO)
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MIASMASPRAYERMESHGENERATOR_GIMPLCDKOCF_OFFSET))(this, HGMCEMFJDLC, PDAMCMNOAGO);
		}
	};
}
