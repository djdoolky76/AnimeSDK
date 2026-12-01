#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OJFBPLLOBJM_MLGNCJFBLMG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/JHCAMNKKLKA_1.h"
#include "unitysdk/OJFBPLLOBJM_GKPONNOJGNJ.h"
#include "unitysdk/OJFBPLLOBJM_IGCECDMGJAK.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace MoleMole::Vehicle { class VehicleConfig; }
namespace UnityEngine { class Transform; }

#define OJFBPLLOBJM_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x14A5D8C0)
#define OJFBPLLOBJM_BGLDMLMMOBI_1_OFFSET UNITYSDK_OFFSET(0x14A5D000)
#define OJFBPLLOBJM_BGLDMLMMOBI_OFFSET UNITYSDK_OFFSET(0x14A5CB20)
#define OJFBPLLOBJM_BMCGNNPLJLI_OFFSET UNITYSDK_OFFSET(0x14A5D640)
#define OJFBPLLOBJM_DHBHGMGBNPI_OFFSET UNITYSDK_OFFSET(0x14A5D850)
#define OJFBPLLOBJM_ECPJJCNJEJO_OFFSET UNITYSDK_OFFSET(0x14A5C0E0)
#define OJFBPLLOBJM_ELKMHIACFAI_OFFSET UNITYSDK_OFFSET(0x14A5CAC0)
#define OJFBPLLOBJM_FACFGGHHCCM_OFFSET UNITYSDK_OFFSET(0x14A5DAF0)
#define OJFBPLLOBJM_FJDFPPECDGH_OFFSET UNITYSDK_OFFSET(0x14A5DBD0)
#define OJFBPLLOBJM_IDDEJGEPMIL_OFFSET UNITYSDK_OFFSET(0x14A5C8B0)
#define OJFBPLLOBJM_INIDABPOOEH_OFFSET UNITYSDK_OFFSET(0x14A5CBD0)
#define OJFBPLLOBJM_JFMNFAFFOFF_OFFSET UNITYSDK_OFFSET(0x14A5D5A0)
#define OJFBPLLOBJM_LPDGBDJLKDJ_OFFSET UNITYSDK_OFFSET(0x14A5C360)
#define OJFBPLLOBJM_ONMALHOBILO_OFFSET UNITYSDK_OFFSET(0x14A5D0D0)
#define OJFBPLLOBJM_PFGNEBCOHLL_1_OFFSET UNITYSDK_OFFSET(0x14A5C230)
#define OJFBPLLOBJM_PFGNEBCOHLL_2_OFFSET UNITYSDK_OFFSET(0x14A5F0E0)
#define OJFBPLLOBJM_PFGNEBCOHLL_OFFSET UNITYSDK_OFFSET(0x14A5C1A0)
#define OJFBPLLOBJM_PFMDPJDJMLP_OFFSET UNITYSDK_OFFSET(0x14A5F010)
#define OJFBPLLOBJM_PMLLOBPFOKE_OFFSET UNITYSDK_OFFSET(0x14A5C190)
#define OJFBPLLOBJM_PMMKAIPIHLI_OFFSET UNITYSDK_OFFSET(0x14A5C740)
#define OJFBPLLOBJM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A5BDE0)

inline static constexpr unsigned int OJFBPLLOBJM_TypeDefinitionIndex = 83860;

class OJFBPLLOBJM : public ::System::Object
{
public:
	// static const ::System::Single BJJHJGLOFAO; // 0x0
	// static const ::System::Single BECKHLMJLIE; // 0x0
	::MoleMole::Vehicle::VehicleConfig* JHGIBLBPCCG; // 0x10
	::OJFBPLLOBJM_MLGNCJFBLMG BOPPJHDDPKJ; // 0x18
	::System::Single ALPLIAFHJKF; // 0x48
	::System::Int32 HFDMGLDNFPH; // 0x4C
	::System::Int32 NPFFPELDCGP; // 0x50
	::System::Single HPBLECJMBMF; // 0x54
	::UnityEngine::Vector3 CMEGJPAGLFN; // 0x58
	::System::Single FOLEGDCJFJN; // 0x64
	::System::Single FNEHLGJJKHJ; // 0x68
	::UnityEngine::Vector3 BAPFLPECMHG; // 0x6C
	::System::Int32 KPMHKIKNKKA; // 0x78
	::System::Single BMJMEKCKBPC; // 0x7C

	::System::Void _ctor(::OJFBPLLOBJM* KKIJDKPKICJ, ::MoleMole::Vehicle::VehicleConfig* HBJOMBHDEDL, ::UnityEngine::Transform* CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::OJFBPLLOBJM*, ::MoleMole::Vehicle::VehicleConfig*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OJFBPLLOBJM__CTOR_OFFSET))(this, KKIJDKPKICJ, HBJOMBHDEDL, CBDMOGKMJNH);
	}

	static ::System::Single ECPJJCNJEJO(::UnityEngine::Vector3& OBCNHLPKMCF, ::UnityEngine::Vector3& OIGJCICNJJP, ::UnityEngine::Vector3& FAPJKDDIBNM, ::UnityEngine::Vector3& EIEKECGAJDN)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_ECPJJCNJEJO_OFFSET))(OBCNHLPKMCF, OIGJCICNJJP, FAPJKDDIBNM, EIEKECGAJDN);
	}

	::OJFBPLLOBJM_MLGNCJFBLMG& PMLLOBPFOKE()
	{
		return ((::OJFBPLLOBJM_MLGNCJFBLMG&(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_PMLLOBPFOKE_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 PFGNEBCOHLL(::JHCAMNKKLKA_1<::UnityEngine::Vector3>& NPNOJKADOMP, ::UnityEngine::Vector3& LIAKPCCGNHN)
	{
		return ((::UnityEngine::Vector3(*)(::JHCAMNKKLKA_1<::UnityEngine::Vector3>&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_PFGNEBCOHLL_OFFSET))(NPNOJKADOMP, LIAKPCCGNHN);
	}

	::System::Int32 LPDGBDJLKDJ(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 NNHAAHELAIG, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Single BBDMNCGNJMI, ::OJFBPLLOBJM_GKPONNOJGNJ& FEJGHKDKIIL)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::OJFBPLLOBJM_GKPONNOJGNJ&))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_LPDGBDJLKDJ_OFFSET))(this, FAMHCMKDHNF, NNHAAHELAIG, KOJOGEIJCOL, BBDMNCGNJMI, FEJGHKDKIIL);
	}

	::System::Void IDDEJGEPMIL(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Single CMFPCPOBMHC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_IDDEJGEPMIL_OFFSET))(this, FAMHCMKDHNF, KOJOGEIJCOL, CMFPCPOBMHC);
	}

	static ::System::Void BGLDMLMMOBI(::UnityEngine::Vector3& JEGKHPIFEKD)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_BGLDMLMMOBI_OFFSET))(JEGKHPIFEKD);
	}

	static ::System::Void INIDABPOOEH(::OJFBPLLOBJM_MLGNCJFBLMG& LMNCIDKAOIB, ::System::Int32 JEFBNDOGKMM, ::System::Int32 MPDHKFNFPLD)
	{
		return ((::System::Void(*)(::OJFBPLLOBJM_MLGNCJFBLMG&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_INIDABPOOEH_OFFSET))(LMNCIDKAOIB, JEFBNDOGKMM, MPDHKFNFPLD);
	}

	::System::Int32 ONMALHOBILO(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3& GPJODEJOAHM, ::System::Single BBDMNCGNJMI, ::UnityEngine::RaycastHit& JFGPMNMFAHA)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::System::Single, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_ONMALHOBILO_OFFSET))(this, FAMHCMKDHNF, GPJODEJOAHM, BBDMNCGNJMI, JFGPMNMFAHA);
	}

	::System::Boolean PMMKAIPIHLI(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 NNHAAHELAIG, ::UnityEngine::RaycastHit& JFGPMNMFAHA, ::System::Single BBDMNCGNJMI)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_PMMKAIPIHLI_OFFSET))(this, FAMHCMKDHNF, NNHAAHELAIG, JFGPMNMFAHA, BBDMNCGNJMI);
	}

	static ::System::Boolean ELKMHIACFAI(::UnityEngine::Vector3& EFGBLANLFAH, ::UnityEngine::Vector3& NJJKDJJKGFB, ::OJFBPLLOBJM_IGCECDMGJAK& param_2)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::OJFBPLLOBJM_IGCECDMGJAK&))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_ELKMHIACFAI_OFFSET))(EFGBLANLFAH, NJJKDJJKGFB, param_2);
	}

	static ::UnityEngine::Vector3 BGLDMLMMOBI_1(::UnityEngine::Vector3 JEGKHPIFEKD)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_BGLDMLMMOBI_1_OFFSET))(JEGKHPIFEKD);
	}

	::UnityEngine::Vector3 JFMNFAFFOFF(::UnityEngine::Vector3& OMKBOFFIGMC, ::UnityEngine::Vector3& AADLGFICALL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_JFMNFAFFOFF_OFFSET))(this, OMKBOFFIGMC, AADLGFICALL);
	}

	static ::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3> BMCGNNPLJLI(::JHCAMNKKLKA_1<::UnityEngine::Vector3>& HIAGMBAOHCJ, ::UnityEngine::Vector3& ENFIJBEONCO, ::UnityEngine::Vector3& CHACMEFCBBE, ::System::Single CGJMFAPDOEI)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>(*)(::JHCAMNKKLKA_1<::UnityEngine::Vector3>&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_BMCGNNPLJLI_OFFSET))(HIAGMBAOHCJ, ENFIJBEONCO, CHACMEFCBBE, CGJMFAPDOEI);
	}

	::System::Int32 DHBHGMGBNPI(::System::Single PFEMLLAJGGH)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_DHBHGMGBNPI_OFFSET))(this, PFEMLLAJGGH);
	}

	::System::Void APNOPDLLKKA(::UnityEngine::Transform* IIMMBJGGNEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_APNOPDLLKKA_OFFSET))(this, IIMMBJGGNEP);
	}

	::System::Void FACFGGHHCCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_FACFGGHHCCM_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 PFGNEBCOHLL_1(::UnityEngine::Vector3& OMKBOFFIGMC, ::UnityEngine::Vector3& AADLGFICALL)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_PFGNEBCOHLL_1_OFFSET))(OMKBOFFIGMC, AADLGFICALL);
	}

	::System::Void PFMDPJDJMLP(::UnityEngine::Transform* CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_PFMDPJDJMLP_OFFSET))(this, CBDMOGKMJNH);
	}

	static ::UnityEngine::Vector3 PFGNEBCOHLL_2(::UnityEngine::Vector3& OMKBOFFIGMC, ::UnityEngine::Vector3& AADLGFICALL, ::UnityEngine::Vector3& JHOBLHGBAHB)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_PFGNEBCOHLL_2_OFFSET))(OMKBOFFIGMC, AADLGFICALL, JHOBLHGBAHB);
	}

	::System::Int32 FJDFPPECDGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_FJDFPPECDGH_OFFSET))(this);
	}
};
