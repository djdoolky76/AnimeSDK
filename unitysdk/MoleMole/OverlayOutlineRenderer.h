#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class NapGradient;
namespace MoleMole::Config { class OverlayOutlineConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine::Rendering::Universal::Internal { class BattleOutlineRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class OutlineObjectRenderer; }

#define MOLEMOLE_OVERLAYOUTLINERENDERER_BABKMABCCCN_OFFSET UNITYSDK_OFFSET(0x15323300)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_BCBHKDFADHH_OFFSET UNITYSDK_OFFSET(0x15321E90)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_BGLGGMMINNC_OFFSET UNITYSDK_OFFSET(0x153230E0)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_CKANDFILCAH_OFFSET UNITYSDK_OFFSET(0x15323EE0)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_CLEAROUTLINESUPPRESSION_OFFSET UNITYSDK_OFFSET(0x15320520)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_DBEBJILHNAO_OFFSET UNITYSDK_OFFSET(0x153236D0)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_DHJIGLOGAAE_OFFSET UNITYSDK_OFFSET(0x1531FE20)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_DISABLEEFFECTACTION_OFFSET UNITYSDK_OFFSET(0x153232B0)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_ELLONJELFPB_OFFSET UNITYSDK_OFFSET(0x1531F340)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_ENABLEEFFECTACTION_OFFSET UNITYSDK_OFFSET(0x15323050)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_EOPBNBIDBJK_OFFSET UNITYSDK_OFFSET(0x15320050)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_FADEOUT_OFFSET UNITYSDK_OFFSET(0x15320A70)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_FFDGGKLMLAK_OFFSET UNITYSDK_OFFSET(0x15323A70)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_FOGHHJIAGLD_OFFSET UNITYSDK_OFFSET(0x15321760)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_FOGPMPFDPLG_OFFSET UNITYSDK_OFFSET(0x1531EC60)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_FORCEHIDEOUTLINE_OFFSET UNITYSDK_OFFSET(0x15320390)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_IIFPDAFJGGA_OFFSET UNITYSDK_OFFSET(0x15321190)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_INITIALIZE_1_OFFSET UNITYSDK_OFFSET(0x15321E00)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x15321D20)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_JFCANMDOMIE_OFFSET UNITYSDK_OFFSET(0x1531FC00)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_NGAPAFGFGFC_OFFSET UNITYSDK_OFFSET(0x15320EE0)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1531EB00)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1531F1E0)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1531F550)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_PLAYANIM_OFFSET UNITYSDK_OFFSET(0x15321260)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_SETOCCLUDEDBYDEPTHPEROBJECT_OFFSET UNITYSDK_OFFSET(0x153206F0)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_SETOCCLUDEDBYDEPTH_OFFSET UNITYSDK_OFFSET(0x15320570)
#define MOLEMOLE_OVERLAYOUTLINERENDERER_SETOUTLINEPEROBJECT_OFFSET UNITYSDK_OFFSET(0x153208B0)
#define MOLEMOLE_OVERLAYOUTLINERENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15323610)
#define MOLEMOLE_OVERLAYOUTLINERENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x153234C0)

namespace MoleMole
{
	inline static constexpr unsigned int OverlayOutlineRenderer_TypeDefinitionIndex = 76231;

	class OverlayOutlineRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_KKNOOANELAF()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(OverlayOutlineRenderer_TypeDefinitionIndex)->GetStaticField(0x499E0);
		}
		::MoleMole::Config::OverlayOutlineConfig* config; // 0x18
		::System::Boolean useOutline; // 0x20
		::System::Boolean useOverlay; // 0x21
		::System::Byte _padding0[0x6];
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* GGDALJNCDKN; // 0x28
		::UnityEngine::Material* PNJFBCPIGDM; // 0x30
		::MoleMole::Config::OverlayOutlineConfig* KCEDMBKBODH; // 0x38
		::UnityEngine::Material* EEJLDNGFGPL; // 0x40
		::UnityEngine::Rendering::Universal::Internal::OutlineObjectRenderer* COFIPMEOLEJ; // 0x48
		::UnityEngine::Rendering::Universal::Internal::BattleOutlineRenderer* CMMMHKGKJLB; // 0x50
		::System::Boolean BDMKNCBMINE; // 0x58
		::System::Byte _padding1[0x3];
		::System::Single JEDLGOMGPKC; // 0x5C
		::System::Single EKENMBGKEOP; // 0x60
		::System::Boolean JIEGFNKFJPB; // 0x64
		::System::Byte _padding2[0x3];
		::System::Single HALCJCEIIDA; // 0x68
		::System::Single MPOACCPMKOB; // 0x6C
		::System::Single KKJMBOIPLKM; // 0x70
		::System::Single JPECCNNPKNK; // 0x74
		::System::Boolean EIHKOMDCOCP; // 0x78
		::System::Boolean PANPNNLKNIF; // 0x79
		::System::Boolean GJEIODGDCNE; // 0x7A
		::System::Byte _padding3[0x1];
		::System::Single OBPLAFCJFFD; // 0x7C
		::NapGradient* FMBBKKEJJNE; // 0x80
		::NapGradient* OFKIDODGBNH; // 0x88
		::System::Single JOLPIJIHMLL; // 0x90
		::System::Single JNEEDNNAOCG; // 0x94
		::System::Boolean HPJAJLJEOJL; // 0x98
		::System::Boolean HJLHDLLLFPO; // 0x99
		::System::Boolean EEDEEFHLKNB; // 0x9A
		::System::Byte _padding4[0x1];
		::System::Single GFECNDEPHHL; // 0x9C
		::System::Single PGLNMIBDILD; // 0xA0
		::UnityEngine::Color LKJMPCCFLAI; // 0xA4
		::UnityEngine::Color AKJNKHONDPI; // 0xB4
		::System::Byte _padding5[0x4];
		::NapGradient* KOJLKBOLIPB; // 0xC8
		::NapGradient* IPHOIICBIFJ; // 0xD0
		::System::Single DOBGDFEBAPL; // 0xD8
		::System::Boolean CDLKEDDOFOB; // 0xDC
		::System::Byte _padding6[0x3];
		::System::Int32 EIBOGENDKCK; // 0xE0
		::System::Int32 OKNFGMJEBME; // 0xE4
		::UnityEngine::Color FECMJDFALPD; // 0xE8
		::UnityEngine::Color IBOFOBJLHIG; // 0xF8
		::UnityEngine::Color EEJPLIPALFB; // 0x108
		::System::Boolean BAMCIBJIKBJ; // 0x118
		::System::Byte _padding7[0x3];
		::System::Single DPNLNCBMJDL; // 0x11C
		::System::Single HELKKNCLCGC; // 0x120
		::System::Single KLCEBIEDKIL; // 0x124
		::System::Boolean CBIBJKIGNGB; // 0x128
		::System::Boolean GDKMFDBNFBE; // 0x129

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER__CCTOR_OFFSET))();
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_ONUPDATE_OFFSET))(this);
		}

		::System::Void ForceHideOutline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_FORCEHIDEOUTLINE_OFFSET))(this);
		}

		::System::Void ClearOutlineSuppression()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_CLEAROUTLINESUPPRESSION_OFFSET))(this);
		}

		::System::Void SetOccludedByDepth(::System::Boolean PGIKEFFKNOC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_SETOCCLUDEDBYDEPTH_OFFSET))(this, PGIKEFFKNOC);
		}

		::System::Void SetOccludedByDepthPerObject(::System::Boolean PGIKEFFKNOC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_SETOCCLUDEDBYDEPTHPEROBJECT_OFFSET))(this, PGIKEFFKNOC);
		}

		::System::Void SetOutlinePerObject(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_SETOUTLINEPEROBJECT_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void FadeOut()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_FADEOUT_OFFSET))(this);
		}

		::System::Void PlayAnim(::System::String* FOKMJFFKKNH)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_PLAYANIM_OFFSET))(this, FOKMJFFKKNH);
		}

		::System::Void Initialize(::System::String* OADGGOIJEJB, ::System::Boolean OLBIJEDKDLC, ::System::Boolean COPHKFFOFDD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_INITIALIZE_OFFSET))(this, OADGGOIJEJB, OLBIJEDKDLC, COPHKFFOFDD);
		}

		::System::Void Initialize_1(::MoleMole::Config::OverlayOutlineConfig* HBJOMBHDEDL, ::System::Boolean OLBIJEDKDLC, ::System::Boolean COPHKFFOFDD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::OverlayOutlineConfig*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_INITIALIZE_1_OFFSET))(this, HBJOMBHDEDL, OLBIJEDKDLC, COPHKFFOFDD);
		}

		::System::Void EnableEffectAction(::System::String* DLAIELBCDCN, ::System::String* FOKMJFFKKNH)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_ENABLEEFFECTACTION_OFFSET))(this, DLAIELBCDCN, FOKMJFFKKNH);
		}

		::System::Void DisableEffectAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_DISABLEEFFECTACTION_OFFSET))(this);
		}

		static ::System::Void DBEBJILHNAO(::MoleMole::Config::OverlayOutlineConfig* KMCAGHOGIKK)
		{
			return ((::System::Void(*)(::MoleMole::Config::OverlayOutlineConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_DBEBJILHNAO_OFFSET))(KMCAGHOGIKK);
		}

		::System::Void FOGPMPFDPLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_FOGPMPFDPLG_OFFSET))(this);
		}

		static ::UnityEngine::Gradient* FOGHHJIAGLD(::NapGradient* NDAMMLHLCFP)
		{
			return ((::UnityEngine::Gradient*(*)(::NapGradient*))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_FOGHHJIAGLD_OFFSET))(NDAMMLHLCFP);
		}

		::System::Void ELLONJELFPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_ELLONJELFPB_OFFSET))(this);
		}

		::System::Void BGLGGMMINNC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_BGLGGMMINNC_OFFSET))(this);
		}

		::System::Void EOPBNBIDBJK(::UnityEngine::Color JDEEMMEGHIK, ::UnityEngine::Color GLPOJFAMHLC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_EOPBNBIDBJK_OFFSET))(this, JDEEMMEGHIK, GLPOJFAMHLC);
		}

		static ::UnityEngine::Material* FFDGGKLMLAK(::MoleMole::Config::OverlayOutlineConfig* KMCAGHOGIKK)
		{
			return ((::UnityEngine::Material*(*)(::MoleMole::Config::OverlayOutlineConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_FFDGGKLMLAK_OFFSET))(KMCAGHOGIKK);
		}

		::System::Void IIFPDAFJGGA(::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_IIFPDAFJGGA_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
		}

		::System::Void BCBHKDFADHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_BCBHKDFADHH_OFFSET))(this);
		}

		::System::Boolean DHJIGLOGAAE(::System::Single HILCHFMJCHO)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_DHJIGLOGAAE_OFFSET))(this, HILCHFMJCHO);
		}

		::System::Void BABKMABCCCN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_BABKMABCCCN_OFFSET))(this);
		}

		::System::Void NGAPAFGFGFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_NGAPAFGFGFC_OFFSET))(this);
		}

		::System::Void JFCANMDOMIE(::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_JFCANMDOMIE_OFFSET))(this, HILCHFMJCHO);
		}

		::System::Void CKANDFILCAH(::System::Single PLNCEOANOJJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_OVERLAYOUTLINERENDERER_CKANDFILCAH_OFFSET))(this, PLNCEOANOJJ);
		}
	};
}
