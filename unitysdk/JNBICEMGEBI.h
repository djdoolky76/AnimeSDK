#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGMFMLMPIKN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/EKHCONHDDFC.h"
#include "unitysdk/FOGAEGJPEOF.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/LKOBNCEBOGB.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NPMDJLIFFLE;
class OHLDLDMMNAG;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class CharacterAimControlConfig; }
namespace MoleMole::Config { class CharacterAimModeConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define JNBICEMGEBI_AGDDHDBMALC_OFFSET UNITYSDK_OFFSET(0x14734190)
#define JNBICEMGEBI_APDNEPPDLLK_OFFSET UNITYSDK_OFFSET(0x14733A80)
#define JNBICEMGEBI_CCALPPPHOPG_OFFSET UNITYSDK_OFFSET(0x14734E70)
#define JNBICEMGEBI_DNIFNLJLADA_1_OFFSET UNITYSDK_OFFSET(0x14731580)
#define JNBICEMGEBI_DNIFNLJLADA_OFFSET UNITYSDK_OFFSET(0x14731320)
#define JNBICEMGEBI_FJABFGNIDOH_OFFSET UNITYSDK_OFFSET(0x147353A0)
#define JNBICEMGEBI_FOFCIINBELF_OFFSET UNITYSDK_OFFSET(0x14731BA0)
#define JNBICEMGEBI_GFGGNPHMJGH_OFFSET UNITYSDK_OFFSET(0x14730A70)
#define JNBICEMGEBI_GLKIALKKDLF_OFFSET UNITYSDK_OFFSET(0x14731BD0)
#define JNBICEMGEBI_HKKDDDDEFPP_OFFSET UNITYSDK_OFFSET(0x1472F580)
#define JNBICEMGEBI_HOPPNNGHKAO_OFFSET UNITYSDK_OFFSET(0x14732EA0)
#define JNBICEMGEBI_IFIALEEGOGI_OFFSET UNITYSDK_OFFSET(0x14733AA0)
#define JNBICEMGEBI_JBJPBPDKGDB_OFFSET UNITYSDK_OFFSET(0x14730EB0)
#define JNBICEMGEBI_KMJILMHMHMA_OFFSET UNITYSDK_OFFSET(0x14735C20)
#define JNBICEMGEBI_LIFIIBCGNML_OFFSET UNITYSDK_OFFSET(0x14735850)
#define JNBICEMGEBI_LIJFNFEJDLF_OFFSET UNITYSDK_OFFSET(0x1472F4D0)
#define JNBICEMGEBI_LOEAPEJGABM_OFFSET UNITYSDK_OFFSET(0x14731ED0)
#define JNBICEMGEBI_MMLBDEAEIKH_OFFSET UNITYSDK_OFFSET(0x14735B30)
#define JNBICEMGEBI_NPJKFBIEEJD_1_OFFSET UNITYSDK_OFFSET(0x14732F40)
#define JNBICEMGEBI_NPJKFBIEEJD_OFFSET UNITYSDK_OFFSET(0x14731100)
#define JNBICEMGEBI_OHCMAOCONAA_OFFSET UNITYSDK_OFFSET(0x14731CA0)
#define JNBICEMGEBI_OOCGBJJKKJJ_OFFSET UNITYSDK_OFFSET(0x1472F460)
#define JNBICEMGEBI_OPNMFMHJBGI_OFFSET UNITYSDK_OFFSET(0x14733D30)
#define JNBICEMGEBI_PCOMHHBADDJ_OFFSET UNITYSDK_OFFSET(0x14735A00)
#define JNBICEMGEBI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1472F410)

inline static constexpr unsigned int JNBICEMGEBI_TypeDefinitionIndex = 85763;

class JNBICEMGEBI : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_BDOKKNGFLBB()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(JNBICEMGEBI_TypeDefinitionIndex)->GetStaticField(0x48EC0);
	}
	// static const ::System::Single CKMBOMNNKCB; // 0x0
	// static const ::System::String* GCDNJAGDAKI; // 0x0
	// static const ::System::String* BKDHKNABGHH; // 0x0
	// static const ::System::String* OAJKDAGOIOO; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNBICEMGEBI__CCTOR_OFFSET))();
	}

	static ::System::Boolean OOCGBJJKKJJ(::System::Single ONFHHJELJBN, ::System::Single PMPIOINMBNI)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JNBICEMGEBI_OOCGBJJKKJJ_OFFSET))(ONFHHJELJBN, PMPIOINMBNI);
	}

	static ::UnityEngine::Vector2 LIJFNFEJDLF(::LGMFMLMPIKN OJNBEGABELG, ::MoleMole::Config::CharacterAimControlConfig* HBJOMBHDEDL)
	{
		return ((::UnityEngine::Vector2(*)(::LGMFMLMPIKN, ::MoleMole::Config::CharacterAimControlConfig*))((::PBYTE)hIl2Cpp + JNBICEMGEBI_LIJFNFEJDLF_OFFSET))(OJNBEGABELG, HBJOMBHDEDL);
	}

	static ::System::Void HKKDDDDEFPP(::OHLDLDMMNAG* KELEJEEIJDI, ::MoleMole::Config::CharacterAimModeConfig* HBJOMBHDEDL, ::LKOBNCEBOGB EACGJPHGKEN)
	{
		return ((::System::Void(*)(::OHLDLDMMNAG*, ::MoleMole::Config::CharacterAimModeConfig*, ::LKOBNCEBOGB))((::PBYTE)hIl2Cpp + JNBICEMGEBI_HKKDDDDEFPP_OFFSET))(KELEJEEIJDI, HBJOMBHDEDL, EACGJPHGKEN);
	}

	static ::UnityEngine::Quaternion DNIFNLJLADA(::UnityEngine::Vector3 JFAIHMOFIDD, ::UnityEngine::Vector3 MLPPFKKMJLH, ::UnityEngine::Vector3 DNBELOIOHLJ, ::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JNBICEMGEBI_DNIFNLJLADA_OFFSET))(JFAIHMOFIDD, MLPPFKKMJLH, DNBELOIOHLJ, DPMGKOELAAK);
	}

	static ::System::Single FOFCIINBELF(::System::Single FMFNCMCILOL, ::UnityEngine::AnimationCurve* EOAHBOHOBBB)
	{
		return ((::System::Single(*)(::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + JNBICEMGEBI_FOFCIINBELF_OFFSET))(FMFNCMCILOL, EOAHBOHOBBB);
	}

	static ::System::Single GLKIALKKDLF(::System::Single CPANCCEDJNP, ::UnityEngine::AnimationCurve* PGKODIKALAO)
	{
		return ((::System::Single(*)(::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + JNBICEMGEBI_GLKIALKKDLF_OFFSET))(CPANCCEDJNP, PGKODIKALAO);
	}

	static ::System::Void OHCMAOCONAA(::System::Single JILFODHCBCK, ::NPMDJLIFFLE* LCPDNMJPLNI, ::System::Single JIFKLPMPILA, ::System::Single MADNIEGBBDF)
	{
		return ((::System::Void(*)(::System::Single, ::NPMDJLIFFLE*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JNBICEMGEBI_OHCMAOCONAA_OFFSET))(JILFODHCBCK, LCPDNMJPLNI, JIFKLPMPILA, MADNIEGBBDF);
	}

	static ::UnityEngine::Quaternion DNIFNLJLADA_1(::UnityEngine::Vector3 JFAIHMOFIDD, ::UnityEngine::Vector3 MLPPFKKMJLH, ::UnityEngine::Vector3 DNBELOIOHLJ, ::UnityEngine::Vector3 DPMGKOELAAK, ::UnityEngine::Vector3 NFAEBNKLLKE)
	{
		return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JNBICEMGEBI_DNIFNLJLADA_1_OFFSET))(JFAIHMOFIDD, MLPPFKKMJLH, DNBELOIOHLJ, DPMGKOELAAK, NFAEBNKLLKE);
	}

	static ::System::Void LOEAPEJGABM(::OHLDLDMMNAG* KELEJEEIJDI, ::MoleMole::Config::CharacterAimModeConfig* HBJOMBHDEDL, ::FOGAEGJPEOF ODOAPJLOLHA)
	{
		return ((::System::Void(*)(::OHLDLDMMNAG*, ::MoleMole::Config::CharacterAimModeConfig*, ::FOGAEGJPEOF))((::PBYTE)hIl2Cpp + JNBICEMGEBI_LOEAPEJGABM_OFFSET))(KELEJEEIJDI, HBJOMBHDEDL, ODOAPJLOLHA);
	}

	static ::System::Single HOPPNNGHKAO(::LGMFMLMPIKN OJNBEGABELG, ::UnityEngine::Vector2 DNDEDPBHDOD)
	{
		return ((::System::Single(*)(::LGMFMLMPIKN, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JNBICEMGEBI_HOPPNNGHKAO_OFFSET))(OJNBEGABELG, DNDEDPBHDOD);
	}

	static ::UnityEngine::Vector3 NPJKFBIEEJD(::UnityEngine::Vector3 JCFBMHKKABB, ::UnityEngine::Vector3 BDEPHJPBNHJ, ::UnityEngine::Vector3 NLMENGICNME, ::System::Single JLGCEIEBFLB, ::System::Collections::Generic::IList_1<::System::String*>* FLAFOICCKOF)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Collections::Generic::IList_1<::System::String*>*))((::PBYTE)hIl2Cpp + JNBICEMGEBI_NPJKFBIEEJD_OFFSET))(JCFBMHKKABB, BDEPHJPBNHJ, NLMENGICNME, JLGCEIEBFLB, FLAFOICCKOF);
	}

	static ::UnityEngine::Vector3 NPJKFBIEEJD_1(::UnityEngine::Vector3 JCFBMHKKABB, ::UnityEngine::Vector3 BDEPHJPBNHJ, ::UnityEngine::Vector3 NLMENGICNME, ::UnityEngine::Vector3& JFAIHMOFIDD, ::UnityEngine::Collider*& BDGDECMOEKC, ::System::Single JLGCEIEBFLB, ::System::Collections::Generic::IList_1<::System::String*>* FLAFOICCKOF)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Collider*&, ::System::Single, ::System::Collections::Generic::IList_1<::System::String*>*))((::PBYTE)hIl2Cpp + JNBICEMGEBI_NPJKFBIEEJD_1_OFFSET))(JCFBMHKKABB, BDEPHJPBNHJ, NLMENGICNME, JFAIHMOFIDD, BDGDECMOEKC, JLGCEIEBFLB, FLAFOICCKOF);
	}

	static ::UnityEngine::Vector3 APDNEPPDLLK(::UnityEngine::Vector3 JACFDGMIFFF)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JNBICEMGEBI_APDNEPPDLLK_OFFSET))(JACFDGMIFFF);
	}

	static ::System::Void IFIALEEGOGI(::UnityEngine::Quaternion JFOEKHHHJMB, ::OHLDLDMMNAG* OLKJONLFIJD, ::NPMDJLIFFLE* LCPDNMJPLNI, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::UnityEngine::Quaternion, ::OHLDLDMMNAG*, ::NPMDJLIFFLE*, ::System::Single))((::PBYTE)hIl2Cpp + JNBICEMGEBI_IFIALEEGOGI_OFFSET))(JFOEKHHHJMB, OLKJONLFIJD, LCPDNMJPLNI, JIFKLPMPILA);
	}

	static ::System::Void GFGGNPHMJGH(::System::Boolean LOLJPIOJGFB)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + JNBICEMGEBI_GFGGNPHMJGH_OFFSET))(LOLJPIOJGFB);
	}

	static ::UnityEngine::Vector2 OPNMFMHJBGI(::EKHCONHDDFC& PEEJLDJPNPH, ::System::Single JIFKLPMPILA, ::LGMFMLMPIKN OJNBEGABELG, ::UnityEngine::Vector2 GILLKODKGFP, ::MoleMole::Config::CharacterAimControlConfig* HBJOMBHDEDL)
	{
		return ((::UnityEngine::Vector2(*)(::EKHCONHDDFC&, ::System::Single, ::LGMFMLMPIKN, ::UnityEngine::Vector2, ::MoleMole::Config::CharacterAimControlConfig*))((::PBYTE)hIl2Cpp + JNBICEMGEBI_OPNMFMHJBGI_OFFSET))(PEEJLDJPNPH, JIFKLPMPILA, OJNBEGABELG, GILLKODKGFP, HBJOMBHDEDL);
	}

	static ::System::Void JBJPBPDKGDB(::OHLDLDMMNAG* CJBEKAEGAJB, ::GGDFJOBIIIC MEPIHDPPCJE, ::System::Single DODPGBDMMIA)
	{
		return ((::System::Void(*)(::OHLDLDMMNAG*, ::GGDFJOBIIIC, ::System::Single))((::PBYTE)hIl2Cpp + JNBICEMGEBI_JBJPBPDKGDB_OFFSET))(CJBEKAEGAJB, MEPIHDPPCJE, DODPGBDMMIA);
	}

	static ::System::ValueTuple_2<::System::Single, ::UnityEngine::Quaternion> AGDDHDBMALC(::UnityEngine::Transform* FLMBHOFPEPN, ::UnityEngine::Vector3 HGPMHHLBDIO, ::MoleMole::Config::CharacterAimModeConfig* HBJOMBHDEDL)
	{
		return ((::System::ValueTuple_2<::System::Single, ::UnityEngine::Quaternion>(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::MoleMole::Config::CharacterAimModeConfig*))((::PBYTE)hIl2Cpp + JNBICEMGEBI_AGDDHDBMALC_OFFSET))(FLMBHOFPEPN, HGPMHHLBDIO, HBJOMBHDEDL);
	}

	static ::UnityEngine::Vector3 CCALPPPHOPG(::OHLDLDMMNAG* LFBOKBHOMOD, ::GGDFJOBIIIC PPPEGCOHFCD)
	{
		return ((::UnityEngine::Vector3(*)(::OHLDLDMMNAG*, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + JNBICEMGEBI_CCALPPPHOPG_OFFSET))(LFBOKBHOMOD, PPPEGCOHFCD);
	}

	static ::System::Void FJABFGNIDOH(::OHLDLDMMNAG* KELEJEEIJDI)
	{
		return ((::System::Void(*)(::OHLDLDMMNAG*))((::PBYTE)hIl2Cpp + JNBICEMGEBI_FJABFGNIDOH_OFFSET))(KELEJEEIJDI);
	}

	static ::UnityEngine::Vector2 PCOMHHBADDJ(::LGMFMLMPIKN OJNBEGABELG, ::UnityEngine::Vector2 DNDEDPBHDOD, ::MoleMole::Config::CharacterAimControlConfig* HBJOMBHDEDL, ::System::Single JIFKLPMPILA)
	{
		return ((::UnityEngine::Vector2(*)(::LGMFMLMPIKN, ::UnityEngine::Vector2, ::MoleMole::Config::CharacterAimControlConfig*, ::System::Single))((::PBYTE)hIl2Cpp + JNBICEMGEBI_PCOMHHBADDJ_OFFSET))(OJNBEGABELG, DNDEDPBHDOD, HBJOMBHDEDL, JIFKLPMPILA);
	}

	static ::System::Void MMLBDEAEIKH(::UnityEngine::Vector2& DNDEDPBHDOD, ::System::Single PFNPIOIKCMP, ::System::Single JHFIEJEKIBC)
	{
		return ((::System::Void(*)(::UnityEngine::Vector2&, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JNBICEMGEBI_MMLBDEAEIKH_OFFSET))(DNDEDPBHDOD, PFNPIOIKCMP, JHFIEJEKIBC);
	}

	static ::System::Void LIFIIBCGNML(::MoleMole::Battle::Entity* IMHMMFEPGAI, ::System::String* LMHCNPGAKFB)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + JNBICEMGEBI_LIFIIBCGNML_OFFSET))(IMHMMFEPGAI, LMHCNPGAKFB);
	}

	static ::UnityEngine::Vector2 KMJILMHMHMA(::LGMFMLMPIKN OJNBEGABELG, ::UnityEngine::Vector2 GILLKODKGFP)
	{
		return ((::UnityEngine::Vector2(*)(::LGMFMLMPIKN, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JNBICEMGEBI_KMJILMHMHMA_OFFSET))(OJNBEGABELG, GILLKODKGFP);
	}
};
