#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Comic/ComicBubbleImgType.h"
#include "unitysdk/UnityEngine/UI/Image.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MoleMole/Comic/MonoComicBubbleImage_IJCHDHPKMKH.h"
#include "unitysdk/MoleMole/Comic/MonoComicBubbleImage_PHGGBFOOOOE.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

class ComicBubbleImgConfig;
namespace MoleMole::Comic { class ComicBubbleImgTypePicConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine::UI { class VertexHelper; }

#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_AAFILCHLCOI_OFFSET UNITYSDK_OFFSET(0x16BF84A0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_AMAILCJDAED_OFFSET UNITYSDK_OFFSET(0x16BFCCE0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_AMEGPGLKPGP_OFFSET UNITYSDK_OFFSET(0x16BF9930)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_BCFOEKNFJGN_OFFSET UNITYSDK_OFFSET(0x16BFB570)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_BHDELEMNDJL_OFFSET UNITYSDK_OFFSET(0x16BFFEE0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_DMOBPADGPHD_OFFSET UNITYSDK_OFFSET(0x16BF89C0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_DOIJGPOBIEB_OFFSET UNITYSDK_OFFSET(0x16BFD720)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_EBBFECPOLNE_OFFSET UNITYSDK_OFFSET(0x16BFCB20)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_EOOMOJDAFJC_OFFSET UNITYSDK_OFFSET(0x16BF98B0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_FEOMKGMBEIM_OFFSET UNITYSDK_OFFSET(0x16BF9480)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_FIMNPCGMHPA_OFFSET UNITYSDK_OFFSET(0x16C00120)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_FPPPPALILKP_OFFSET UNITYSDK_OFFSET(0x16BFBDE0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_GICPELKKNHA_OFFSET UNITYSDK_OFFSET(0x16BFCCF0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_HANNCMDGDBP_OFFSET UNITYSDK_OFFSET(0x16BFF720)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_HCHMMBJICJH_OFFSET UNITYSDK_OFFSET(0x16BFC3D0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_IGHHDGJDCOF_OFFSET UNITYSDK_OFFSET(0x16BFD3A0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_INFLFOOFEDN_OFFSET UNITYSDK_OFFSET(0x16BFC150)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_INITGRAPHICPARAMS_OFFSET UNITYSDK_OFFSET(0x16BF7D80)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_INITIMGCONFIG_OFFSET UNITYSDK_OFFSET(0x16BFBE40)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_IOAJDNNHLNB_OFFSET UNITYSDK_OFFSET(0x16BFD760)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_IPINMELOAME_OFFSET UNITYSDK_OFFSET(0x16BFF930)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_JCFPMNDODLH_OFFSET UNITYSDK_OFFSET(0x16BF8950)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_JNKAJGBCJNG_OFFSET UNITYSDK_OFFSET(0x16BF8450)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_LMAKIPKLPFA_OFFSET UNITYSDK_OFFSET(0x16BFF7D0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_LMJEMCHOKHO_OFFSET UNITYSDK_OFFSET(0x16BF7F80)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_MAFHONNDJKI_OFFSET UNITYSDK_OFFSET(0x16BFD480)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_MDCENLENHCP_OFFSET UNITYSDK_OFFSET(0x16BFC080)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_MLJGEMNNOLL_OFFSET UNITYSDK_OFFSET(0x16BFCFA0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x16BF8510)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_PHGDGCHBFNM_OFFSET UNITYSDK_OFFSET(0x16BFC320)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x16BFBFA0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x16BFBE90)

namespace MoleMole::Comic
{
	inline static constexpr unsigned int MonoComicBubbleImage_TypeDefinitionIndex = 80651;

	class MonoComicBubbleImage : public ::UnityEngine::UI::Image
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector2>** StaticGet_PAKBLICCOCP()
		{
			return (::Il2CppArray<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(MonoComicBubbleImage_TypeDefinitionIndex)->GetStaticField(0x50C50);
		}
		::System::Single r; // 0x140
		::System::Int32 precision; // 0x144
		::System::Single bezierPrecision; // 0x148
		::System::Single bezierLenOnTriangle; // 0x14C
		::System::Single bezierLenOnBubble; // 0x150
		::System::Single w; // 0x154
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* targets; // 0x158
		::System::Int32 LLBBLPGGMNC; // 0x160
		::System::Single NCDINGGCNMD; // 0x164
		::System::Single JNNFHHEHKNG; // 0x168
		::System::Single LHDMFOKDDNH; // 0x16C
		::System::Single NGAHDODKDDF; // 0x170
		::System::Single ONOCOCIDEIN; // 0x174
		::System::Single MPFAJHKPPAD; // 0x178
		::System::Single MEJHMONOKHB; // 0x17C
		::System::Single MLNJLEMFBHJ; // 0x180
		::System::Single IFDMBEJIBCB; // 0x184
		::UnityEngine::Rect BFFBGAGACJL; // 0x188
		::UnityEngine::Vector2 DNFMNKLKHOL; // 0x198
		::System::Boolean ELPONIJBIMA; // 0x1A0
		::System::Byte _padding0[0x3];
		::MoleMole::Comic::ComicBubbleImgType DGJCKHALLJD; // 0x1A4
		::ComicBubbleImgConfig* JHGIBLBPCCG; // 0x1A8
		::UnityEngine::RectTransform* BEGDLPLOAEJ; // 0x1B0
		::UnityEngine::UI::Image* IOOKOBHECGM; // 0x1B8
		::UnityEngine::CanvasGroup* GDNDKPHOGNE; // 0x1C0
		::System::Collections::Generic::Dictionary_2<::MoleMole::Comic::ComicBubbleImgType, ::MoleMole::Comic::ComicBubbleImgTypePicConfig*>* JAAEOBIEONL; // 0x1C8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE__CCTOR_OFFSET))();
		}

		::System::Void InitGraphicParams(::UnityEngine::Rect BCBMBOCOHLG, ::UnityEngine::Vector2 ODDIFEFHIJF, ::MoleMole::Comic::ComicBubbleImgType EDLHIBBHHIK, ::System::Boolean EHMPFGBJGBL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::MoleMole::Comic::ComicBubbleImgType, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_INITGRAPHICPARAMS_OFFSET))(this, BCBMBOCOHLG, ODDIFEFHIJF, EDLHIBBHHIK, EHMPFGBJGBL);
		}

		::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* BOFAMFDAIJH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_ONPOPULATEMESH_OFFSET))(this, BOFAMFDAIJH);
		}

		::System::Void InitImgConfig(::System::Collections::Generic::Dictionary_2<::MoleMole::Comic::ComicBubbleImgType, ::MoleMole::Comic::ComicBubbleImgTypePicConfig*>* JAAEOBIEONL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::Comic::ComicBubbleImgType, ::MoleMole::Comic::ComicBubbleImgTypePicConfig*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_INITIMGCONFIG_OFFSET))(this, JAAEOBIEONL);
		}

		::System::Void EOOMOJDAFJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_EOOMOJDAFJC_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 MDCENLENHCP(::UnityEngine::Vector2 JFAIHMOFIDD, ::System::Single FODNMJKLJFM, ::System::Single PBFKGCDEOCP, ::System::Single MHPFMEMMLOO, ::System::Boolean OHNHGJDOEON)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_MDCENLENHCP_OFFSET))(JFAIHMOFIDD, FODNMJKLJFM, PBFKGCDEOCP, MHPFMEMMLOO, OHNHGJDOEON);
		}

		::System::Single INFLFOOFEDN(::UnityEngine::Vector2 LPFNLFFELJF, ::UnityEngine::Vector2 LPAEAFOBIMO)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_INFLFOOFEDN_OFFSET))(this, LPFNLFFELJF, LPAEAFOBIMO);
		}

		::System::Int32 PHGDGCHBFNM(::UnityEngine::Rect KNPLBEFAIAC)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_PHGDGCHBFNM_OFFSET))(this, KNPLBEFAIAC);
		}

		::System::Void HCHMMBJICJH(::UnityEngine::UI::VertexHelper* BOFAMFDAIJH, ::UnityEngine::Vector2 BLBCOPPEGPJ, ::System::Single INKBEIBGLHK, ::System::Single GGOFAMDJOII, ::System::Single OKCKLNNOIFL, ::UnityEngine::Color32 CFELFHOFFMJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_HCHMMBJICJH_OFFSET))(this, BOFAMFDAIJH, BLBCOPPEGPJ, INKBEIBGLHK, GGOFAMDJOII, OKCKLNNOIFL, CFELFHOFFMJ);
		}

		static ::System::Void EBBFECPOLNE(::UnityEngine::UI::VertexHelper* BOFAMFDAIJH, ::UnityEngine::Vector3 HFAIOONFDOI, ::UnityEngine::Vector3 OCFFNINIBGP, ::UnityEngine::Vector3 FOPPPMHPMLM)
		{
			return ((::System::Void(*)(::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_EBBFECPOLNE_OFFSET))(BOFAMFDAIJH, HFAIOONFDOI, OCFFNINIBGP, FOPPPMHPMLM);
		}

		::System::Void AMAILCJDAED(::UnityEngine::UI::VertexHelper* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_AMAILCJDAED_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::UnityEngine::Vector2 GICPELKKNHA(::UnityEngine::Vector2 KGNBBLKMNEH, ::System::Single EHFMEBFEKIL, ::UnityEngine::Vector2 GHJFEIKAMKJ, ::System::Boolean FBHIKENBLPO, ::System::Single LAMEBIJKKPA)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_GICPELKKNHA_OFFSET))(KGNBBLKMNEH, EHFMEBFEKIL, GHJFEIKAMKJ, FBHIKENBLPO, LAMEBIJKKPA);
		}

		::System::Void DMOBPADGPHD(::UnityEngine::UI::VertexHelper* BOFAMFDAIJH, ::UnityEngine::Vector4 ONFHHJELJBN, ::UnityEngine::Vector2 BLBCOPPEGPJ, ::UnityEngine::Color32 AOCAIKKCKCK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector4, ::UnityEngine::Vector2, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_DMOBPADGPHD_OFFSET))(this, BOFAMFDAIJH, ONFHHJELJBN, BLBCOPPEGPJ, AOCAIKKCKCK);
		}

		::System::Void MLJGEMNNOLL(::UnityEngine::Rect KNPLBEFAIAC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_MLJGEMNNOLL_OFFSET))(this, KNPLBEFAIAC);
		}

		::System::Void FPPPPALILKP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_FPPPPALILKP_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 DOIJGPOBIEB(::UnityEngine::Vector2 DKGIAAKCDAO, ::UnityEngine::Vector2 KNCOHBPLPEP, ::System::Single BBDMNCGNJMI)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_DOIJGPOBIEB_OFFSET))(DKGIAAKCDAO, KNCOHBPLPEP, BBDMNCGNJMI);
		}

		::UnityEngine::Sprite* MAFHONNDJKI(::System::Collections::Generic::Dictionary_2<::MoleMole::Comic::ComicBubbleImgType, ::MoleMole::Comic::ComicBubbleImgTypePicConfig*>* CDCEMNNELED, ::MoleMole::Comic::ComicBubbleImgType EDLHIBBHHIK, ::System::String* NEMKIJAJPDC)
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::Comic::ComicBubbleImgType, ::MoleMole::Comic::ComicBubbleImgTypePicConfig*>*, ::MoleMole::Comic::ComicBubbleImgType, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_MAFHONNDJKI_OFFSET))(this, CDCEMNNELED, EDLHIBBHHIK, NEMKIJAJPDC);
		}

		::System::Void IOAJDNNHLNB(::System::Single GCPLLHPGLAN, ::System::Single IINGJELODNJ, ::UnityEngine::Vector2 JOMFADIEDAC, ::MoleMole::Comic::MonoComicBubbleImage_PHGGBFOOOOE& param_3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::MoleMole::Comic::MonoComicBubbleImage_PHGGBFOOOOE&))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_IOAJDNNHLNB_OFFSET))(this, GCPLLHPGLAN, IINGJELODNJ, JOMFADIEDAC, param_3);
		}

		::System::Int32 IGHHDGJDCOF(::UnityEngine::Rect KNPLBEFAIAC)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_IGHHDGJDCOF_OFFSET))(this, KNPLBEFAIAC);
		}

		::System::Void LMJEMCHOKHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_LMJEMCHOKHO_OFFSET))(this);
		}

		::System::Void BCFOEKNFJGN(::UnityEngine::UI::VertexHelper* BOFAMFDAIJH, ::UnityEngine::Vector2 DNFMNKLKHOL, ::UnityEngine::Vector4 AAHBCEEMMOG, ::UnityEngine::Vector2 BLBCOPPEGPJ, ::UnityEngine::Color32 CFELFHOFFMJ, ::UnityEngine::Rect LBINNOIOMLO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, ::UnityEngine::Vector4, ::UnityEngine::Vector2, ::UnityEngine::Color32, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_BCFOEKNFJGN_OFFSET))(this, BOFAMFDAIJH, DNFMNKLKHOL, AAHBCEEMMOG, BLBCOPPEGPJ, CFELFHOFFMJ, LBINNOIOMLO);
		}

		::UnityEngine::Vector2 IPINMELOAME(::UnityEngine::Vector2 EMKHKBCEPGO, ::UnityEngine::Vector4 AAHBCEEMMOG, ::System::Single EFNPGJMDANK, ::System::Single& INKBEIBGLHK)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector4, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_IPINMELOAME_OFFSET))(this, EMKHKBCEPGO, AAHBCEEMMOG, EFNPGJMDANK, INKBEIBGLHK);
		}

		::System::Boolean JNKAJGBCJNG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_JNKAJGBCJNG_OFFSET))(this);
		}

		::System::Void AAFILCHLCOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_AAFILCHLCOI_OFFSET))(this);
		}

		::UnityEngine::Vector2 BHDELEMNDJL(::System::Single BKBMOHDJGKI, ::System::Boolean GOGJODBCPHH, ::System::Single& EHAJHHKKOEM, ::MoleMole::Comic::MonoComicBubbleImage_IJCHDHPKMKH& param_3)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::Single&, ::MoleMole::Comic::MonoComicBubbleImage_IJCHDHPKMKH&))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_BHDELEMNDJL_OFFSET))(this, BKBMOHDJGKI, GOGJODBCPHH, EHAJHHKKOEM, param_3);
		}

		::System::Void AMEGPGLKPGP(::UnityEngine::UI::VertexHelper* BOFAMFDAIJH, ::UnityEngine::Vector4 AAHBCEEMMOG, ::UnityEngine::Vector2 BLBCOPPEGPJ, ::UnityEngine::Color32 CFELFHOFFMJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector4, ::UnityEngine::Vector2, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_AMEGPGLKPGP_OFFSET))(this, BOFAMFDAIJH, AAHBCEEMMOG, BLBCOPPEGPJ, CFELFHOFFMJ);
		}

		::System::Void FIMNPCGMHPA(::UnityEngine::UI::VertexHelper* BOFAMFDAIJH, ::UnityEngine::Vector2 KDGLIEKCDJB, ::UnityEngine::Vector4 ONFHHJELJBN, ::UnityEngine::Vector2 BLBCOPPEGPJ, ::UnityEngine::Color32 AOCAIKKCKCK, ::UnityEngine::Rect BFFBGAGACJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, ::UnityEngine::Vector4, ::UnityEngine::Vector2, ::UnityEngine::Color32, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_FIMNPCGMHPA_OFFSET))(this, BOFAMFDAIJH, KDGLIEKCDJB, ONFHHJELJBN, BLBCOPPEGPJ, AOCAIKKCKCK, BFFBGAGACJL);
		}

		::System::Void JCFPMNDODLH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_JCFPMNDODLH_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 HANNCMDGDBP(::System::Single FIEPACNKJED, ::System::Single DBIGMNHFFGP, ::System::Single AGFHIIIJOFA, ::System::Single BNJAJDFCFPP)
		{
			return ((::UnityEngine::Vector2(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_HANNCMDGDBP_OFFSET))(FIEPACNKJED, DBIGMNHFFGP, AGFHIIIJOFA, BNJAJDFCFPP);
		}

		static ::System::Void LMAKIPKLPFA(::UnityEngine::UI::VertexHelper* BOFAMFDAIJH, ::UnityEngine::Color32 AOCAIKKCKCK, ::UnityEngine::Vector2 PCFDCCAFEGO, ::UnityEngine::Vector2 MDIDIAOPKEI, ::UnityEngine::Vector2 GOPGFMPGLAA)
		{
			return ((::System::Void(*)(::UnityEngine::UI::VertexHelper*, ::UnityEngine::Color32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_LMAKIPKLPFA_OFFSET))(BOFAMFDAIJH, AOCAIKKCKCK, PCFDCCAFEGO, MDIDIAOPKEI, GOPGFMPGLAA);
		}

		::System::Void FEOMKGMBEIM(::UnityEngine::UI::VertexHelper* BOFAMFDAIJH, ::UnityEngine::Vector2 KDGLIEKCDJB, ::UnityEngine::Vector4 KFMJJBBIHHJ, ::UnityEngine::Vector2 BLBCOPPEGPJ, ::UnityEngine::Color32 AOCAIKKCKCK, ::UnityEngine::Rect BFFBGAGACJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, ::UnityEngine::Vector4, ::UnityEngine::Vector2, ::UnityEngine::Color32, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLEIMAGE_FEOMKGMBEIM_OFFSET))(this, BOFAMFDAIJH, KDGLIEKCDJB, KFMJJBBIHHJ, BLBCOPPEGPJ, AOCAIKKCKCK, BFFBGAGACJL);
		}
	};
}
