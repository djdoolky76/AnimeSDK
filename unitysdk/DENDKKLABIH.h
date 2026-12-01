#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANJGMJGKJKG.h"
#include "unitysdk/DGMFKLAFIBF.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/UnityEngine/Vector4.h"

class BJALGAMLADJ;
class LBJDBEIKCKJ;
class LOLPKEDJCOM;
class OMIGPIGKNHM;
namespace MoleMole { class AvatarShowSetting; }
namespace MoleMole { class UIAvatarGraphics; }
namespace MoleMole { class UIAvatarLightSetting; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::NAPRenderPipeline0 { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalCameraData; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalLightData; }

#define DENDKKLABIH_ABLLMHOOJOK_OFFSET UNITYSDK_OFFSET(0x1AE62500)
#define DENDKKLABIH_AIHFCGLJEMP_OFFSET UNITYSDK_OFFSET(0x1AE608A0)
#define DENDKKLABIH_AOMOFJPKLFK_1_OFFSET UNITYSDK_OFFSET(0x1AE63130)
#define DENDKKLABIH_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1AE63010)
#define DENDKKLABIH_BCHHJNBACHJ_OFFSET UNITYSDK_OFFSET(0x1AE60C80)
#define DENDKKLABIH_BDJHOEICLOF_OFFSET UNITYSDK_OFFSET(0x1AE64150)
#define DENDKKLABIH_BDKBBAMBILO_OFFSET UNITYSDK_OFFSET(0x1AE616D0)
#define DENDKKLABIH_BJDEIHKLLPD_OFFSET UNITYSDK_OFFSET(0x1AE627F0)
#define DENDKKLABIH_BMKAJLJOCLG_OFFSET UNITYSDK_OFFSET(0x1AE64F80)
#define DENDKKLABIH_BMOFGEKJEIP_OFFSET UNITYSDK_OFFSET(0x1AE61300)
#define DENDKKLABIH_CJCFIJGHPEM_OFFSET UNITYSDK_OFFSET(0x1AE647A0)
#define DENDKKLABIH_CJGLCMELIGO_OFFSET UNITYSDK_OFFSET(0x1AE614B0)
#define DENDKKLABIH_CJNAFEIBBDK_OFFSET UNITYSDK_OFFSET(0x1AE62D70)
#define DENDKKLABIH_CPJFMLCJPNH_OFFSET UNITYSDK_OFFSET(0x1AE65610)
#define DENDKKLABIH_DNMIHGOFNHI_OFFSET UNITYSDK_OFFSET(0x1AE60CE0)
#define DENDKKLABIH_DPNEMFBIAAF_OFFSET UNITYSDK_OFFSET(0x1AE63FE0)
#define DENDKKLABIH_EAMINLKMEHN_OFFSET UNITYSDK_OFFSET(0x1AE61BE0)
#define DENDKKLABIH_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1AE60640)
#define DENDKKLABIH_ELNIMCFGJMD_OFFSET UNITYSDK_OFFSET(0x1AE64250)
#define DENDKKLABIH_FJEPMMMFACP_OFFSET UNITYSDK_OFFSET(0x1AE61BF0)
#define DENDKKLABIH_FKGINIICOHK_OFFSET UNITYSDK_OFFSET(0x1AE629B0)
#define DENDKKLABIH_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x1AE5FEA0)
#define DENDKKLABIH_IAACDEODDJK_OFFSET UNITYSDK_OFFSET(0x1AE60F00)
#define DENDKKLABIH_ICEINECPMAN_OFFSET UNITYSDK_OFFSET(0x1AE62650)
#define DENDKKLABIH_IDFPCCDNPGJ_OFFSET UNITYSDK_OFFSET(0x1AE64BA0)
#define DENDKKLABIH_IFKLAMPDINK_OFFSET UNITYSDK_OFFSET(0x1AE5F460)
#define DENDKKLABIH_IHOMHPAOILI_OFFSET UNITYSDK_OFFSET(0x1AE5EB30)
#define DENDKKLABIH_IJDMHLDAFLF_OFFSET UNITYSDK_OFFSET(0x1AE5E220)
#define DENDKKLABIH_IJPPFLEKIEI_OFFSET UNITYSDK_OFFSET(0x1AE5FBE0)
#define DENDKKLABIH_ILHOMCKJIOM_OFFSET UNITYSDK_OFFSET(0x1AE629C0)
#define DENDKKLABIH_IMPAJPLBIJJ_OFFSET UNITYSDK_OFFSET(0x1AE62F00)
#define DENDKKLABIH_IOFHBLAFFMF_OFFSET UNITYSDK_OFFSET(0x1AE61860)
#define DENDKKLABIH_JIGCKFIDGBJ_OFFSET UNITYSDK_OFFSET(0x1AE5FB40)
#define DENDKKLABIH_JKAELMKLBNM_OFFSET UNITYSDK_OFFSET(0x1AE5E9E0)
#define DENDKKLABIH_JKEKGPFEPJP_OFFSET UNITYSDK_OFFSET(0x1AE62610)
#define DENDKKLABIH_JLCDEOLIFPA_OFFSET UNITYSDK_OFFSET(0x1AE5F4E0)
#define DENDKKLABIH_KHCBPJJCIFH_OFFSET UNITYSDK_OFFSET(0x1AE621E0)
#define DENDKKLABIH_KLCEGCGDPEF_OFFSET UNITYSDK_OFFSET(0x1AE60950)
#define DENDKKLABIH_LAHOAHKJIHC_OFFSET UNITYSDK_OFFSET(0x1AE62570)
#define DENDKKLABIH_LBGDENJPNCC_OFFSET UNITYSDK_OFFSET(0x1AE61160)
#define DENDKKLABIH_LCFCGHCCEPK_OFFSET UNITYSDK_OFFSET(0x1AE60840)
#define DENDKKLABIH_MMPOMIDIPME_OFFSET UNITYSDK_OFFSET(0x1AE625C0)
#define DENDKKLABIH_NFBLGAHOBIA_OFFSET UNITYSDK_OFFSET(0x1AE602B0)
#define DENDKKLABIH_NFJOEGDLCAG_OFFSET UNITYSDK_OFFSET(0x1AE65570)
#define DENDKKLABIH_NHLACHHHCFH_OFFSET UNITYSDK_OFFSET(0x1AE5F140)
#define DENDKKLABIH_OOOFFPNLOBJ_OFFSET UNITYSDK_OFFSET(0x1AE60AF0)
#define DENDKKLABIH_PBPPNMLKIOH_OFFSET UNITYSDK_OFFSET(0x1AE5E830)
#define DENDKKLABIH_PKLKBENLLGI_OFFSET UNITYSDK_OFFSET(0x1AE61A30)
#define DENDKKLABIH_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x1AE608E0)
#define DENDKKLABIH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AE60940)
#define DENDKKLABIH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1AE5F7A0)
#define DENDKKLABIH__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1AE5F880)
#define DENDKKLABIH__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1AE5FC30)
#define DENDKKLABIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5E010)

inline static constexpr unsigned int DENDKKLABIH_TypeDefinitionIndex = 96770;

class DENDKKLABIH : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_DPNIBCCNOHJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DENDKKLABIH_TypeDefinitionIndex)->GetStaticField(0x150B0);
	}
	// static const ::System::Single OMELHFFIFLM; // 0x0
	::MoleMole::UIAvatarGraphics* HCODIBJMDLO; // 0x10
	::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* FPCPNIDOIIN; // 0x18
	::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* GDGPDLJNNFA; // 0x20
	::MoleMole::UIAvatarGraphics* IEOACDNNAPF; // 0x28
	::UnityEngine::GameObject* NCCBAJHFNHC; // 0x30
	::UnityEngine::Camera* KFEGMFBKKND; // 0x38
	::OMIGPIGKNHM* KAHFOPNMKCP; // 0x40
	::MoleMole::AvatarShowSetting* HONMGPIOMHB; // 0x48
	::LBJDBEIKCKJ* DGAACDMGHKA; // 0x50
	::UnityEngine::NAPRenderPipeline0::RTHandle* DPAKDEHKGDI; // 0x58
	::UnityEngine::GameObject* EIKBBGCDCHB; // 0x60
	::LOLPKEDJCOM* NOIEPNDOANG; // 0x68
	::UnityEngine::Transform* JLLCFJDHOLG; // 0x70
	::UnityEngine::GameObject* DFFOJPBEPFE; // 0x78
	::BJALGAMLADJ* BLJKHMKMLDA; // 0x80
	::UnityEngine::Light* OOFEDEJHEAE; // 0x88
	::System::Boolean CDBGOHILDFO; // 0x90
	::System::Boolean EKNGLHKAFMO; // 0x91
	::System::Boolean GGOIIONMLJJ; // 0x92
	::System::Boolean _KBNHJFFNCGF_k__BackingField; // 0x93
	::UnityEngine::Quaternion LMEKDDDAOBD; // 0x94
	::System::UInt32 DJPBMHAGBMA; // 0xA4
	::DGMFKLAFIBF PGNMLNNJLOA; // 0xA8
	::System::Single EFDGHNFLMCK; // 0xAC
	::System::Single BJNIFCGNOFK; // 0xB0
	::UnityEngine::Quaternion ODICAMLLPJD; // 0xB4
	::System::Single EPHJENHAHCM; // 0xC4
	::UnityEngine::Quaternion PPNLIJFMPGA; // 0xC8
	::UnityEngine::Vector2 BLFDJADMJFN; // 0xD8
	::UnityEngine::Quaternion FJCGDBIAKHJ; // 0xE0
	::UnityEngine::Vector2 PELEGHDEEMM; // 0xF0

	::System::Void _ctor(::System::UInt32 JHLNOPJDLPO, ::System::String* NGHDHHDCPLG, ::System::String* IIGFKGGJACH, ::DGMFKLAFIBF FNNGELMDAIP, ::System::Boolean FBDEIHDBKFC, ::UnityEngine::Experimental::Rendering::GraphicsFormat GALLHOCCBCJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*, ::DGMFKLAFIBF, ::System::Boolean, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + DENDKKLABIH__CTOR_OFFSET))(this, JHLNOPJDLPO, NGHDHHDCPLG, IIGFKGGJACH, FNNGELMDAIP, FBDEIHDBKFC, GALLHOCCBCJ);
	}

	::System::Void _ctor_1(::System::UInt32 JHLNOPJDLPO, ::System::String* NGHDHHDCPLG, ::UnityEngine::GameObject* DJBCJGFGBLE, ::UnityEngine::GameObject* HEDLCGCOLMI, ::System::String* IIGFKGGJACH, ::System::Boolean NPFHNKNHJKO, ::DGMFKLAFIBF FNNGELMDAIP, ::UnityEngine::Experimental::Rendering::GraphicsFormat GALLHOCCBCJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::String*, ::System::Boolean, ::DGMFKLAFIBF, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + DENDKKLABIH__CTOR_1_OFFSET))(this, JHLNOPJDLPO, NGHDHHDCPLG, DJBCJGFGBLE, HEDLCGCOLMI, IIGFKGGJACH, NPFHNKNHJKO, FNNGELMDAIP, GALLHOCCBCJ);
	}

	::System::Void _ctor_2(::System::UInt32 JHLNOPJDLPO, ::System::Single JIKNLBAOJIL, ::System::Single JMOGHKHDPCP, ::System::String* NGHDHHDCPLG, ::UnityEngine::GameObject* DJBCJGFGBLE, ::UnityEngine::GameObject* HEDLCGCOLMI, ::System::Boolean HHIEAFBICPP, ::System::String* IIGFKGGJACH, ::System::Boolean NPFHNKNHJKO, ::DGMFKLAFIBF FNNGELMDAIP, ::UnityEngine::Experimental::Rendering::GraphicsFormat GALLHOCCBCJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Single, ::System::String*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::String*, ::System::Boolean, ::DGMFKLAFIBF, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + DENDKKLABIH__CTOR_2_OFFSET))(this, JHLNOPJDLPO, JIKNLBAOJIL, JMOGHKHDPCP, NGHDHHDCPLG, DJBCJGFGBLE, HEDLCGCOLMI, HHIEAFBICPP, IIGFKGGJACH, NPFHNKNHJKO, FNNGELMDAIP, GALLHOCCBCJ);
	}

	::System::Void _ctor_3(::System::UInt32 JHLNOPJDLPO, ::System::Single JIKNLBAOJIL, ::System::Single JMOGHKHDPCP, ::System::String* NGHDHHDCPLG, ::System::String* IIGFKGGJACH, ::DGMFKLAFIBF FNNGELMDAIP, ::System::Boolean FBDEIHDBKFC, ::UnityEngine::Experimental::Rendering::GraphicsFormat GALLHOCCBCJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Single, ::System::String*, ::System::String*, ::DGMFKLAFIBF, ::System::Boolean, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + DENDKKLABIH__CTOR_3_OFFSET))(this, JHLNOPJDLPO, JIKNLBAOJIL, JMOGHKHDPCP, NGHDHHDCPLG, IIGFKGGJACH, FNNGELMDAIP, FBDEIHDBKFC, GALLHOCCBCJ);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DENDKKLABIH__CCTOR_OFFSET))();
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Boolean AIHFCGLJEMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_AIHFCGLJEMP_OFFSET))(this);
	}

	::System::Void PMJDDMNHPMM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DENDKKLABIH_PMJDDMNHPMM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KLCEGCGDPEF(::MoleMole::UIAvatarGraphics* CMOBFACACCO, ::MoleMole::UIAvatarLightSetting* EJGCDFNFGIM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarGraphics*, ::MoleMole::UIAvatarLightSetting*))((::PBYTE)hIl2Cpp + DENDKKLABIH_KLCEGCGDPEF_OFFSET))(this, CMOBFACACCO, EJGCDFNFGIM);
	}

	::System::Boolean NHLACHHHCFH(::System::Single MMJJKFNMJKC, ::System::Single GMHGBHABGAK, ::System::Boolean HHIEAFBICPP, ::System::String* IIGFKGGJACH, ::UnityEngine::Experimental::Rendering::GraphicsFormat GALLHOCCBCJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::System::String*, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + DENDKKLABIH_NHLACHHHCFH_OFFSET))(this, MMJJKFNMJKC, GMHGBHABGAK, HHIEAFBICPP, IIGFKGGJACH, GALLHOCCBCJ);
	}

	::UnityEngine::RenderTexture* BCHHJNBACHJ()
	{
		return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_BCHHJNBACHJ_OFFSET))(this);
	}

	::System::Void DNMIHGOFNHI(::MoleMole::UIAvatarGraphics* CMOBFACACCO, ::MoleMole::UIAvatarLightSetting* EJGCDFNFGIM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarGraphics*, ::MoleMole::UIAvatarLightSetting*))((::PBYTE)hIl2Cpp + DENDKKLABIH_DNMIHGOFNHI_OFFSET))(this, CMOBFACACCO, EJGCDFNFGIM);
	}

	::System::Single JIGCKFIDGBJ(::System::Single DFBGGOICEMJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DENDKKLABIH_JIGCKFIDGBJ_OFFSET))(this, DFBGGOICEMJ);
	}

	::System::Single OOOFFPNLOBJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_OOOFFPNLOBJ_OFFSET))(this);
	}

	::System::Void IAACDEODDJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_IAACDEODDJK_OFFSET))(this);
	}

	::System::Void IOFHBLAFFMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_IOFHBLAFFMF_OFFSET))(this);
	}

	::System::Void IJPPFLEKIEI(::UnityEngine::GameObject* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DENDKKLABIH_IJPPFLEKIEI_OFFSET))(this, FLMBHOFPEPN);
	}

	::System::Boolean LBGDENJPNCC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_LBGDENJPNCC_OFFSET))(this);
	}

	::System::Boolean EAMINLKMEHN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_EAMINLKMEHN_OFFSET))(this);
	}

	::System::Void FJEPMMMFACP(::UnityEngine::GameObject* AJPMPJHJBFN, ::Foundation::AssetPath DKOOLHGGPNP, ::UnityEngine::GameObject* HFODDFIHEAP, ::Foundation::AssetPath KLOECKFJHIJ, ::OMIGPIGKNHM* HEBJMIBDEEA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::Foundation::AssetPath, ::UnityEngine::GameObject*, ::Foundation::AssetPath, ::OMIGPIGKNHM*))((::PBYTE)hIl2Cpp + DENDKKLABIH_FJEPMMMFACP_OFFSET))(this, AJPMPJHJBFN, DKOOLHGGPNP, HFODDFIHEAP, KLOECKFJHIJ, HEBJMIBDEEA);
	}

	::UnityEngine::Transform* ABLLMHOOJOK()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_ABLLMHOOJOK_OFFSET))(this);
	}

	::System::Single PBPPNMLKIOH(::System::Single JIKNLBAOJIL)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DENDKKLABIH_PBPPNMLKIOH_OFFSET))(this, JIKNLBAOJIL);
	}

	::UnityEngine::GameObject* MMPOMIDIPME()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_MMPOMIDIPME_OFFSET))(this);
	}

	::UnityEngine::Camera* JKEKGPFEPJP()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_JKEKGPFEPJP_OFFSET))(this);
	}

	::System::Void BMOFGEKJEIP(::MoleMole::UIAvatarGraphics* CMOBFACACCO, ::System::Boolean HEBDILIKJKK, ::UnityEngine::Vector2 IBCKMGMMBIA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarGraphics*, ::System::Boolean, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DENDKKLABIH_BMOFGEKJEIP_OFFSET))(this, CMOBFACACCO, HEBDILIKJKK, IBCKMGMMBIA);
	}

	::System::Void ICEINECPMAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_ICEINECPMAN_OFFSET))(this);
	}

	::System::Void BJDEIHKLLPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_BJDEIHKLLPD_OFFSET))(this);
	}

	::DGMFKLAFIBF FKGINIICOHK()
	{
		return ((::DGMFKLAFIBF(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_FKGINIICOHK_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DENDKKLABIH_EBKNDCDKOGD_OFFSET))(this, JDJHONKJOHM);
	}

	::System::Void CJNAFEIBBDK(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DENDKKLABIH_CJNAFEIBBDK_OFFSET))(this, GBKFBFNDLCL);
	}

	::System::Void ILHOMCKJIOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_ILHOMCKJIOM_OFFSET))(this);
	}

	::System::Void IMPAJPLBIJJ(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DENDKKLABIH_IMPAJPLBIJJ_OFFSET))(this, AJFEGCIIIFK);
	}

	::System::Void JKAELMKLBNM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_JKAELMKLBNM_OFFSET))(this);
	}

	::UnityEngine::RenderTexture* AOMOFJPKLFK(::System::String* DKOOLHGGPNP, ::System::Boolean CGPLGGDOKPK, ::System::Int32 POEGBGEFHLK, ::System::Action* NDJIPILJBAF, ::MoleMole::Config::EntityType GIFOCLMAOPI)
	{
		return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Action*, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + DENDKKLABIH_AOMOFJPKLFK_OFFSET))(this, DKOOLHGGPNP, CGPLGGDOKPK, POEGBGEFHLK, NDJIPILJBAF, GIFOCLMAOPI);
	}

	::System::Void DPNEMFBIAAF(::MoleMole::UIAvatarLightSetting* EJGCDFNFGIM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarLightSetting*))((::PBYTE)hIl2Cpp + DENDKKLABIH_DPNEMFBIAAF_OFFSET))(this, EJGCDFNFGIM);
	}

	::System::Single IJDMHLDAFLF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_IJDMHLDAFLF_OFFSET))(this);
	}

	::System::Void BDJHOEICLOF(::Foundation::AssetPath DKOOLHGGPNP, ::OMIGPIGKNHM* HEBJMIBDEEA)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::OMIGPIGKNHM*))((::PBYTE)hIl2Cpp + DENDKKLABIH_BDJHOEICLOF_OFFSET))(this, DKOOLHGGPNP, HEBJMIBDEEA);
	}

	::System::Void IHOMHPAOILI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_IHOMHPAOILI_OFFSET))(this);
	}

	::System::Void PKLKBENLLGI(::MoleMole::UIAvatarGraphics* CMOBFACACCO, ::MoleMole::UIAvatarLightSetting* EJGCDFNFGIM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarGraphics*, ::MoleMole::UIAvatarLightSetting*))((::PBYTE)hIl2Cpp + DENDKKLABIH_PKLKBENLLGI_OFFSET))(this, CMOBFACACCO, EJGCDFNFGIM);
	}

	::System::Void ELNIMCFGJMD(::System::Boolean BNKBCHDFONH, ::System::UInt32 JDJHONKJOHM, ::MoleMole::UIAvatarLightSetting* EJGCDFNFGIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32, ::MoleMole::UIAvatarLightSetting*))((::PBYTE)hIl2Cpp + DENDKKLABIH_ELNIMCFGJMD_OFFSET))(this, BNKBCHDFONH, JDJHONKJOHM, EJGCDFNFGIM);
	}

	::System::Void NFBLGAHOBIA(::ANJGMJGKJKG CLMNLJHLKIC, ::System::Boolean IADECNHEHGI)
	{
		return ((::System::Void(*)(::PVOID, ::ANJGMJGKJKG, ::System::Boolean))((::PBYTE)hIl2Cpp + DENDKKLABIH_NFBLGAHOBIA_OFFSET))(this, CLMNLJHLKIC, IADECNHEHGI);
	}

	::System::Single LAHOAHKJIHC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_LAHOAHKJIHC_OFFSET))(this);
	}

	::System::Void BMKAJLJOCLG(::UnityEngine::Camera* EIBFHLAOJJO, ::UnityEngine::Transform* JGICPDEKAAE, ::UnityEngine::Transform* JKMECOGBMHE, ::System::Boolean NPFHNKNHJKO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + DENDKKLABIH_BMKAJLJOCLG_OFFSET))(this, EIBFHLAOJJO, JGICPDEKAAE, JKMECOGBMHE, NPFHNKNHJKO);
	}

	::System::Void JLCDEOLIFPA(::System::Boolean NPFHNKNHJKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DENDKKLABIH_JLCDEOLIFPA_OFFSET))(this, NPFHNKNHJKO);
	}

	::UnityEngine::RenderTexture* AOMOFJPKLFK_1(::Foundation::AssetPath DKOOLHGGPNP, ::System::Boolean CGPLGGDOKPK, ::System::Int32 POEGBGEFHLK, ::System::Action* NDJIPILJBAF, ::MoleMole::Config::EntityType GIFOCLMAOPI, ::Foundation::AssetPath KLOECKFJHIJ, ::System::Int32 DFMMOPKOMIH, ::System::Boolean DOEEPFDEPHL)
	{
		return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::Foundation::AssetPath, ::System::Boolean, ::System::Int32, ::System::Action*, ::MoleMole::Config::EntityType, ::Foundation::AssetPath, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DENDKKLABIH_AOMOFJPKLFK_1_OFFSET))(this, DKOOLHGGPNP, CGPLGGDOKPK, POEGBGEFHLK, NDJIPILJBAF, GIFOCLMAOPI, KLOECKFJHIJ, DFMMOPKOMIH, DOEEPFDEPHL);
	}

	::System::Void BDKBBAMBILO(::MoleMole::UIAvatarGraphics* CMOBFACACCO, ::System::Boolean JHGBIHIAAIC, ::UnityEngine::Vector2 PNODNPODICJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarGraphics*, ::System::Boolean, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DENDKKLABIH_BDKBBAMBILO_OFFSET))(this, CMOBFACACCO, JHGBIHIAAIC, PNODNPODICJ);
	}

	::System::Void CJCFIJGHPEM(::MoleMole::UIAvatarLightSetting* AGHJJDJLOFD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarLightSetting*))((::PBYTE)hIl2Cpp + DENDKKLABIH_CJCFIJGHPEM_OFFSET))(this, AGHJJDJLOFD);
	}

	::System::Void IFKLAMPDINK(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DENDKKLABIH_IFKLAMPDINK_OFFSET))(this, AJFEGCIIIFK);
	}

	::System::Boolean LCFCGHCCEPK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DENDKKLABIH_LCFCGHCCEPK_OFFSET))(this);
	}

	::System::Void CJGLCMELIGO(::MoleMole::UIAvatarGraphics* CMOBFACACCO, ::System::Boolean HAGFLAGOMBJ, ::UnityEngine::Vector4 IHCDLPMEDNE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarGraphics*, ::System::Boolean, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + DENDKKLABIH_CJGLCMELIGO_OFFSET))(this, CMOBFACACCO, HAGFLAGOMBJ, IHCDLPMEDNE);
	}

	::System::Void KHCBPJJCIFH(::UnityEngine::GameObject* AJPMPJHJBFN, ::OMIGPIGKNHM* HEBJMIBDEEA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::OMIGPIGKNHM*))((::PBYTE)hIl2Cpp + DENDKKLABIH_KHCBPJJCIFH_OFFSET))(this, AJPMPJHJBFN, HEBJMIBDEEA);
	}

	::System::Void CPJFMLCJPNH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DENDKKLABIH_CPJFMLCJPNH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IDFPCCDNPGJ(::ANJGMJGKJKG CLMNLJHLKIC, ::System::Boolean IADECNHEHGI)
	{
		return ((::System::Void(*)(::PVOID, ::ANJGMJGKJKG, ::System::Boolean))((::PBYTE)hIl2Cpp + DENDKKLABIH_IDFPCCDNPGJ_OFFSET))(this, CLMNLJHLKIC, IADECNHEHGI);
	}

	::System::Void NFJOEGDLCAG(::System::Int32 POEGBGEFHLK, ::System::Int32 DFMMOPKOMIH, ::MoleMole::Config::EntityType GIFOCLMAOPI, ::System::Boolean DOEEPFDEPHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::MoleMole::Config::EntityType, ::System::Boolean))((::PBYTE)hIl2Cpp + DENDKKLABIH_NFJOEGDLCAG_OFFSET))(this, POEGBGEFHLK, DFMMOPKOMIH, GIFOCLMAOPI, DOEEPFDEPHL);
	}
};
