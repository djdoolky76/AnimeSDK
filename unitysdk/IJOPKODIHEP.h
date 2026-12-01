#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CNCEDJHGFGO;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class RectTransform; }

#define IJOPKODIHEP_BCNICMEIMFE_OFFSET UNITYSDK_OFFSET(0xD05C820)
#define IJOPKODIHEP_BOEJCHFPGJJ_1_OFFSET UNITYSDK_OFFSET(0xD05DE00)
#define IJOPKODIHEP_BOEJCHFPGJJ_2_OFFSET UNITYSDK_OFFSET(0xD05E1B0)
#define IJOPKODIHEP_BOEJCHFPGJJ_3_OFFSET UNITYSDK_OFFSET(0xD05DFC0)
#define IJOPKODIHEP_BOEJCHFPGJJ_OFFSET UNITYSDK_OFFSET(0xD05DA60)
#define IJOPKODIHEP_CFKPNLKONGI_OFFSET UNITYSDK_OFFSET(0xD05E950)
#define IJOPKODIHEP_CHDIGKKBKBE_OFFSET UNITYSDK_OFFSET(0xD05E760)
#define IJOPKODIHEP_JFONDGGNJJO_OFFSET UNITYSDK_OFFSET(0xD0608A0)
#define IJOPKODIHEP_JHLEKNAHAPM_1_OFFSET UNITYSDK_OFFSET(0xD05FEE0)
#define IJOPKODIHEP_JHLEKNAHAPM_OFFSET UNITYSDK_OFFSET(0xD05FD10)
#define IJOPKODIHEP_JOHCOFKAJFJ_OFFSET UNITYSDK_OFFSET(0xD05EBD0)
#define IJOPKODIHEP_KIJJIIEECAJ_OFFSET UNITYSDK_OFFSET(0xD05C420)
#define IJOPKODIHEP_KOAOAKOKFPM_OFFSET UNITYSDK_OFFSET(0xD05E360)
#define IJOPKODIHEP_LBCGAEOLENM_OFFSET UNITYSDK_OFFSET(0xD05F100)
#define IJOPKODIHEP_LJHIMDANMDI_OFFSET UNITYSDK_OFFSET(0xD05EA10)
#define IJOPKODIHEP_LMLIMBNPMCG_OFFSET UNITYSDK_OFFSET(0xD060450)
#define IJOPKODIHEP_MMHHMPELOAC_OFFSET UNITYSDK_OFFSET(0xD05F600)
#define IJOPKODIHEP_MNLLGEJDBBM_OFFSET UNITYSDK_OFFSET(0xD05D9D0)
#define IJOPKODIHEP_MPHAMDJGEEH_OFFSET UNITYSDK_OFFSET(0xD05F290)
#define IJOPKODIHEP_NDNAMDCKPJO_OFFSET UNITYSDK_OFFSET(0xD05EF70)
#define IJOPKODIHEP_NIEKFMINLAC_OFFSET UNITYSDK_OFFSET(0xD060100)
#define IJOPKODIHEP_PBIDCLOICCD_OFFSET UNITYSDK_OFFSET(0xD05F410)
#define IJOPKODIHEP_PHLAOLOCCAM_OFFSET UNITYSDK_OFFSET(0xD05B850)
#define IJOPKODIHEP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD05D960)

inline static constexpr unsigned int IJOPKODIHEP_TypeDefinitionIndex = 93605;

class IJOPKODIHEP : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_LNAMEKAHEPG()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(IJOPKODIHEP_TypeDefinitionIndex)->GetStaticField(0x3E130);
	}
	static ::Il2CppArray<::UnityEngine::Plane>** StaticGet_ANNDIHKPIOB()
	{
		return (::Il2CppArray<::UnityEngine::Plane>**)Il2CppClass::FromTypeDefinitionIndex(IJOPKODIHEP_TypeDefinitionIndex)->GetStaticField(0x3E138);
	}
	// static const ::System::Single ALJBKBLMHAJ; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJOPKODIHEP__CCTOR_OFFSET))();
	}

	static ::System::Boolean MNLLGEJDBBM(::System::Single PCFDCCAFEGO, ::System::Single MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IJOPKODIHEP_MNLLGEJDBBM_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::System::Boolean BOEJCHFPGJJ(::UnityEngine::Vector3 FAMGHBDOHFM)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IJOPKODIHEP_BOEJCHFPGJJ_OFFSET))(FAMGHBDOHFM);
	}

	static ::System::Boolean BOEJCHFPGJJ_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single PABEPIONJHK)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + IJOPKODIHEP_BOEJCHFPGJJ_1_OFFSET))(GKLLGGAELNG, PABEPIONJHK);
	}

	static ::System::Boolean BOEJCHFPGJJ_2(::UnityEngine::Vector3 FAMGHBDOHFM, ::UnityEngine::Vector2& JNEBCFKKGFO)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + IJOPKODIHEP_BOEJCHFPGJJ_2_OFFSET))(FAMGHBDOHFM, JNEBCFKKGFO);
	}

	static ::System::Boolean PHLAOLOCCAM(::UnityEngine::Vector3 FAMGHBDOHFM, ::System::Single CFBMCOACGNF, ::System::Single FIMDGCCLIJC, ::System::Single EJGPHBOABCO, ::System::Single OBLDPCBHCMG)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IJOPKODIHEP_PHLAOLOCCAM_OFFSET))(FAMGHBDOHFM, CFBMCOACGNF, FIMDGCCLIJC, EJGPHBOABCO, OBLDPCBHCMG);
	}

	static ::UnityEngine::Vector3 KOAOAKOKFPM(::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::UnityEngine::Vector3(*)(::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + IJOPKODIHEP_KOAOAKOKFPM_OFFSET))(OFBIHBJCLGD);
	}

	static ::System::Boolean CHDIGKKBKBE(::UnityEngine::Vector3 FAMGHBDOHFM, ::UnityEngine::Bounds MIJLKKJLKDH, ::System::Single CFBMCOACGNF, ::System::Single FIMDGCCLIJC, ::System::Single EJGPHBOABCO, ::System::Single OBLDPCBHCMG)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Bounds, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IJOPKODIHEP_CHDIGKKBKBE_OFFSET))(FAMGHBDOHFM, MIJLKKJLKDH, CFBMCOACGNF, FIMDGCCLIJC, EJGPHBOABCO, OBLDPCBHCMG);
	}

	static ::System::Boolean LJHIMDANMDI(::UnityEngine::Vector3 FAMGHBDOHFM)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IJOPKODIHEP_LJHIMDANMDI_OFFSET))(FAMGHBDOHFM);
	}

	static ::System::Boolean BCNICMEIMFE(::UnityEngine::Vector3 DPMGKOELAAK, ::System::Single JPBMCBFPOKL, ::System::Single AFHPIDMOBBK, ::System::Single OIBBCFMCHLK, ::UnityEngine::Collider* DANMJHJACMP)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + IJOPKODIHEP_BCNICMEIMFE_OFFSET))(DPMGKOELAAK, JPBMCBFPOKL, AFHPIDMOBBK, OIBBCFMCHLK, DANMJHJACMP);
	}

	static ::System::Boolean CFKPNLKONGI(::UnityEngine::Bounds MIJLKKJLKDH)
	{
		return ((::System::Boolean(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + IJOPKODIHEP_CFKPNLKONGI_OFFSET))(MIJLKKJLKDH);
	}

	static ::System::Boolean BOEJCHFPGJJ_3(::NPMDJLIFFLE* OFBIHBJCLGD, ::System::Single PABEPIONJHK)
	{
		return ((::System::Boolean(*)(::NPMDJLIFFLE*, ::System::Single))((::PBYTE)hIl2Cpp + IJOPKODIHEP_BOEJCHFPGJJ_3_OFFSET))(OFBIHBJCLGD, PABEPIONJHK);
	}

	static ::System::Boolean NDNAMDCKPJO(::UnityEngine::Vector3 FAMGHBDOHFM, ::System::Single OKLPACFNGGJ, ::System::Single CFBMCOACGNF, ::System::Single FIMDGCCLIJC, ::System::Single EJGPHBOABCO, ::System::Single OBLDPCBHCMG)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IJOPKODIHEP_NDNAMDCKPJO_OFFSET))(FAMGHBDOHFM, OKLPACFNGGJ, CFBMCOACGNF, FIMDGCCLIJC, EJGPHBOABCO, OBLDPCBHCMG);
	}

	static ::System::Boolean MPHAMDJGEEH(::UnityEngine::Vector3 JOMFADIEDAC, ::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + IJOPKODIHEP_MPHAMDJGEEH_OFFSET))(JOMFADIEDAC, LPCGOFLANME);
	}

	static ::System::Boolean PBIDCLOICCD(::UnityEngine::Vector3 FAMGHBDOHFM, ::UnityEngine::Bounds MIJLKKJLKDH, ::System::Single CFBMCOACGNF, ::System::Single FIMDGCCLIJC, ::System::Single EJGPHBOABCO, ::System::Single OBLDPCBHCMG)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Bounds, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IJOPKODIHEP_PBIDCLOICCD_OFFSET))(FAMGHBDOHFM, MIJLKKJLKDH, CFBMCOACGNF, FIMDGCCLIJC, EJGPHBOABCO, OBLDPCBHCMG);
	}

	static ::System::Boolean MMHHMPELOAC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IJOPKODIHEP_MMHHMPELOAC_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean JHLEKNAHAPM(::UnityEngine::Vector2 DBIHBGHEFCF, ::UnityEngine::Vector2 ECFDKJEGKCH, ::UnityEngine::Vector2 LDAGFKFHOED, ::UnityEngine::Vector2 FBFDEGNKDMG, ::UnityEngine::Vector2& HHKFKFLNDJJ)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + IJOPKODIHEP_JHLEKNAHAPM_OFFSET))(DBIHBGHEFCF, ECFDKJEGKCH, LDAGFKFHOED, FBFDEGNKDMG, HHKFKFLNDJJ);
	}

	static ::System::Boolean NIEKFMINLAC(::CNCEDJHGFGO* GNAPANHMBHO, ::NPMDJLIFFLE* OFBIHBJCLGD, ::System::Single CFBMCOACGNF, ::System::Single FIMDGCCLIJC, ::System::Single EJGPHBOABCO, ::System::Single OBLDPCBHCMG, ::System::Boolean IPAILPNDGJN, ::System::Single OKLPACFNGGJ)
	{
		return ((::System::Boolean(*)(::CNCEDJHGFGO*, ::NPMDJLIFFLE*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + IJOPKODIHEP_NIEKFMINLAC_OFFSET))(GNAPANHMBHO, OFBIHBJCLGD, CFBMCOACGNF, FIMDGCCLIJC, EJGPHBOABCO, OBLDPCBHCMG, IPAILPNDGJN, OKLPACFNGGJ);
	}

	static ::Il2CppArray<::UnityEngine::Plane>* JOHCOFKAJFJ(::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::Il2CppArray<::UnityEngine::Plane>*(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + IJOPKODIHEP_JOHCOFKAJFJ_OFFSET))(LPCGOFLANME);
	}

	static ::System::Boolean KIJJIIEECAJ(::NPMDJLIFFLE* OFBIHBJCLGD, ::System::Single CFBMCOACGNF, ::System::Single FIMDGCCLIJC, ::System::Single EJGPHBOABCO, ::System::Single OBLDPCBHCMG, ::System::Boolean IPAILPNDGJN, ::System::Single OKLPACFNGGJ, ::System::Boolean HDIJBLJKBCN)
	{
		return ((::System::Boolean(*)(::NPMDJLIFFLE*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + IJOPKODIHEP_KIJJIIEECAJ_OFFSET))(OFBIHBJCLGD, CFBMCOACGNF, FIMDGCCLIJC, EJGPHBOABCO, OBLDPCBHCMG, IPAILPNDGJN, OKLPACFNGGJ, HDIJBLJKBCN);
	}

	static ::UnityEngine::Vector3 LBCGAEOLENM(::UnityEngine::Vector3 FKJFDNEMOMG, ::System::Single OKLPACFNGGJ)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IJOPKODIHEP_LBCGAEOLENM_OFFSET))(FKJFDNEMOMG, OKLPACFNGGJ);
	}

	static ::System::Boolean JHLEKNAHAPM_1(::System::Single FIHGCKDKBOM, ::System::Single PHJPFKEIHHK, ::System::Single LHINLDGDEDP, ::System::Single JJLFBCPCNGD, ::System::Single CFCAFKKPAKH, ::System::Single LLGBMLKAMKB, ::System::Single KPKHPGAKMGB, ::System::Single OCCABKNGKKH, ::System::Single& CLNOJMCILGP, ::System::Single& FPOMJDGBAAJ)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + IJOPKODIHEP_JHLEKNAHAPM_1_OFFSET))(FIHGCKDKBOM, PHJPFKEIHHK, LHINLDGDEDP, JJLFBCPCNGD, CFCAFKKPAKH, LLGBMLKAMKB, KPKHPGAKMGB, OCCABKNGKKH, CLNOJMCILGP, FPOMJDGBAAJ);
	}

	static ::System::Boolean LMLIMBNPMCG(::UnityEngine::Vector3 FAMGHBDOHFM, ::System::Int32 IKMKIFGMEAL)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + IJOPKODIHEP_LMLIMBNPMCG_OFFSET))(FAMGHBDOHFM, IKMKIFGMEAL);
	}

	static ::UnityEngine::Vector2 JFONDGGNJJO(::UnityEngine::RectTransform* IHLDAGIKMKN, ::UnityEngine::Vector3 FAMGHBDOHFM, ::System::Boolean NNAJFNHJINI, ::System::Single DLAFMLBGPBO, ::System::Single DLOAHECJNIK, ::System::Single HPFJOPIMABL, ::System::Single INAPNPCIMEE, ::UnityEngine::Camera* FDAKPIKLPJL)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + IJOPKODIHEP_JFONDGGNJJO_OFFSET))(IHLDAGIKMKN, FAMGHBDOHFM, NNAJFNHJINI, DLAFMLBGPBO, DLOAHECJNIK, HPFJOPIMABL, INAPNPCIMEE, FDAKPIKLPJL);
	}
};
