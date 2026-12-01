#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/SpaceType.h"
#include "unitysdk/HDLJNAFDBDK.h"
#include "unitysdk/MoleMole/NAPInput/Attitude.h"
#include "unitysdk/MoleMole/NAPInput/IMUData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class BIJDFGIHDJK;
class DFGLJAAKIPH;
class EMIJAPOIIAM;
class OFFMNPDMMJO;
namespace System { class String; }

#define GMOFDABGDOB_AEJDHMCPNCF_OFFSET UNITYSDK_OFFSET(0x1685B180)
#define GMOFDABGDOB_AINCHMABLDC_OFFSET UNITYSDK_OFFSET(0x1685B3F0)
#define GMOFDABGDOB_ALGKLDFBAMB_OFFSET UNITYSDK_OFFSET(0x16859AB0)
#define GMOFDABGDOB_CIBCOGDEANO_OFFSET UNITYSDK_OFFSET(0x168594E0)
#define GMOFDABGDOB_CIOHCKBOJGD_OFFSET UNITYSDK_OFFSET(0x1685AF10)
#define GMOFDABGDOB_CPPNFDOELMD_OFFSET UNITYSDK_OFFSET(0x1685B550)
#define GMOFDABGDOB_DBFNFICIPGK_OFFSET UNITYSDK_OFFSET(0x1685A620)
#define GMOFDABGDOB_DEBDLNBNNJD_OFFSET UNITYSDK_OFFSET(0x16859A20)
#define GMOFDABGDOB_EFACGDDLKFG_OFFSET UNITYSDK_OFFSET(0x16859170)
#define GMOFDABGDOB_FFOJBBGMFKJ_OFFSET UNITYSDK_OFFSET(0x1685A780)
#define GMOFDABGDOB_FPEIIECBFJL_OFFSET UNITYSDK_OFFSET(0x1685AEE0)
#define GMOFDABGDOB_GDHHCJLEKEL_OFFSET UNITYSDK_OFFSET(0x1685B2E0)
#define GMOFDABGDOB_HCJOGMBBEAO_OFFSET UNITYSDK_OFFSET(0x16859D10)
#define GMOFDABGDOB_HDHHCIGOGMM_OFFSET UNITYSDK_OFFSET(0x168593E0)
#define GMOFDABGDOB_HFKAEOEJLBL_OFFSET UNITYSDK_OFFSET(0x168592B0)
#define GMOFDABGDOB_IEGCMPLEPFJ_OFFSET UNITYSDK_OFFSET(0x1685B0F0)
#define GMOFDABGDOB_KODEJKJKKIL_OFFSET UNITYSDK_OFFSET(0x1685B5E0)
#define GMOFDABGDOB_KPGCLEGGGEN_OFFSET UNITYSDK_OFFSET(0x16859320)
#define GMOFDABGDOB_MLMIKHAPNMB_OFFSET UNITYSDK_OFFSET(0x1685B230)
#define GMOFDABGDOB_OCLBGPFJPIE_OFFSET UNITYSDK_OFFSET(0x1685AFA0)
#define GMOFDABGDOB_OFFBGIGFADN_OFFSET UNITYSDK_OFFSET(0x1685B570)
#define GMOFDABGDOB_PGAAFOHMFLP_OFFSET UNITYSDK_OFFSET(0x1685AB90)
#define GMOFDABGDOB_PJHEKNLLMCH_OFFSET UNITYSDK_OFFSET(0x1685B330)
#define GMOFDABGDOB__CTOR_OFFSET UNITYSDK_OFFSET(0x16858FF0)

inline static constexpr unsigned int GMOFDABGDOB_TypeDefinitionIndex = 63124;

class GMOFDABGDOB : public ::System::Object
{
public:
	::EMIJAPOIIAM* GAMAMDCFPBD; // 0x10
	::OFFMNPDMMJO* FPDAINPLFNK; // 0x18
	::UnityEngine::Vector3 DPLEPEPFJJK; // 0x20
	::System::Boolean IFEFNDGAFNJ; // 0x2C
	::System::Boolean HFDAGFFBOMJ; // 0x2D
	::System::Boolean IGMEKJJNDHO; // 0x2E
	::System::Boolean MLHBILENNAJ; // 0x2F
	::MoleMole::NAPInput::Attitude NIMJJBNLNGC; // 0x30
	::Foundation::SpaceType BIBOIFEAHJO; // 0x4C
	::System::Int32 JMMALJPIDGG; // 0x50
	::MoleMole::NAPInput::IMUData DGMEJHLAAEN; // 0x54
	::System::Byte _padding0[0x4];
	::System::Double FIJJELLLFOL; // 0x90
	::System::Boolean ONBLFAAKFGI; // 0x98
	::System::Byte _padding1[0x3];
	::System::Int32 MHBNAJDLBIF; // 0x9C
	::System::Int32 PCHPEKFEKEM; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB__CTOR_OFFSET))(this);
	}

	::System::Void EFACGDDLKFG(::UnityEngine::Vector3& DEGAHHEJNBE, ::UnityEngine::Vector3& NPACDMEJBIG, ::UnityEngine::Quaternion& KKJGCEOIAID)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + GMOFDABGDOB_EFACGDDLKFG_OFFSET))(this, DEGAHHEJNBE, NPACDMEJBIG, KKJGCEOIAID);
	}

	::System::Void KPGCLEGGGEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_KPGCLEGGGEN_OFFSET))(this);
	}

	::MoleMole::NAPInput::Attitude HDHHCIGOGMM()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_HDHHCIGOGMM_OFFSET))(this);
	}

	::System::Single DEBDLNBNNJD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_DEBDLNBNNJD_OFFSET))(this);
	}

	::System::Void ALGKLDFBAMB(::UnityEngine::Vector3 FFLAIGAGAOP, ::UnityEngine::Vector3 FFOHGODGLAL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + GMOFDABGDOB_ALGKLDFBAMB_OFFSET))(this, FFLAIGAGAOP, FFOHGODGLAL, JIFKLPMPILA);
	}

	::System::Boolean HCJOGMBBEAO(::DFGLJAAKIPH* DNDEDPBHDOD, ::BIJDFGIHDJK* ELEKMBEIOPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::DFGLJAAKIPH*, ::BIJDFGIHDJK*))((::PBYTE)hIl2Cpp + GMOFDABGDOB_HCJOGMBBEAO_OFFSET))(this, DNDEDPBHDOD, ELEKMBEIOPB);
	}

	::System::Single CIOHCKBOJGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_CIOHCKBOJGD_OFFSET))(this);
	}

	::UnityEngine::Vector3 OCLBGPFJPIE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_OCLBGPFJPIE_OFFSET))(this);
	}

	::System::Single IEGCMPLEPFJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_IEGCMPLEPFJ_OFFSET))(this);
	}

	::System::Void AEJDHMCPNCF(::System::Int32& LFIOJMBNOPM, ::System::Single& HNADDAHLIFJ, ::System::String*& PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Single&, ::System::String*&))((::PBYTE)hIl2Cpp + GMOFDABGDOB_AEJDHMCPNCF_OFFSET))(this, LFIOJMBNOPM, HNADDAHLIFJ, PHMDHAPANBN);
	}

	::System::String* MLMIKHAPNMB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_MLMIKHAPNMB_OFFSET))(this);
	}

	::UnityEngine::Quaternion FPEIIECBFJL()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_FPEIIECBFJL_OFFSET))(this);
	}

	::System::Void PGAAFOHMFLP(::UnityEngine::Vector3 FFLAIGAGAOP, ::UnityEngine::Vector3 FFOHGODGLAL, ::System::Single JIFKLPMPILA, ::System::Double JOLPIJIHMLL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Double))((::PBYTE)hIl2Cpp + GMOFDABGDOB_PGAAFOHMFLP_OFFSET))(this, FFLAIGAGAOP, FFOHGODGLAL, JIFKLPMPILA, JOLPIJIHMLL);
	}

	::System::Void GDHHCJLEKEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_GDHHCJLEKEL_OFFSET))(this);
	}

	::UnityEngine::Quaternion CIBCOGDEANO(::UnityEngine::Quaternion& GCEIEJJHKGD, ::UnityEngine::Quaternion& JKLAOHJKHKI)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + GMOFDABGDOB_CIBCOGDEANO_OFFSET))(this, GCEIEJJHKGD, JKLAOHJKHKI);
	}

	::System::Void PJHEKNLLMCH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMOFDABGDOB_PJHEKNLLMCH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FFOJBBGMFKJ(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMOFDABGDOB_FFOJBBGMFKJ_OFFSET))(this, GBKFBFNDLCL);
	}

	::OFFMNPDMMJO* HFKAEOEJLBL()
	{
		return ((::OFFMNPDMMJO*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_HFKAEOEJLBL_OFFSET))(this);
	}

	::System::Void AINCHMABLDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_AINCHMABLDC_OFFSET))(this);
	}

	::System::Void DBFNFICIPGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_DBFNFICIPGK_OFFSET))(this);
	}

	::System::Single OFFBGIGFADN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_OFFBGIGFADN_OFFSET))(this);
	}

	::System::Void KODEJKJKKIL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMOFDABGDOB_KODEJKJKKIL_OFFSET))(this, HNKPIJBBEMN);
	}

	::HDLJNAFDBDK CPPNFDOELMD()
	{
		return ((::HDLJNAFDBDK(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDABGDOB_CPPNFDOELMD_OFFSET))(this);
	}
};
