#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEFPGMDNAON.h"
#include "unitysdk/DMNEBKFMDGC_2.h"
#include "unitysdk/HADIBPICCOB.h"
#include "unitysdk/OLMOHAONIIJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MJHKJBCIOAC;
namespace MoleMole::Config { class ConfigHollowCameraShake; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define HFJGFCADHFC_BMPIPPJIDMD_OFFSET UNITYSDK_OFFSET(0x1FA82FF0)
#define HFJGFCADHFC_CHMBHJJLEJA_OFFSET UNITYSDK_OFFSET(0x1FA83170)
#define HFJGFCADHFC_DGFAOGPNEHK_OFFSET UNITYSDK_OFFSET(0x1FA83210)
#define HFJGFCADHFC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1FA81D30)
#define HFJGFCADHFC_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1FA82660)
#define HFJGFCADHFC_MGJKAEPLAPM_OFFSET UNITYSDK_OFFSET(0x1FA82600)
#define HFJGFCADHFC_NEPJFNDADFB_OFFSET UNITYSDK_OFFSET(0x1FA81DF0)
#define HFJGFCADHFC_OGNOPCJJMOL_OFFSET UNITYSDK_OFFSET(0x1FA82610)
#define HFJGFCADHFC_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1FA81FE0)
#define HFJGFCADHFC_POKHJEJPMKE_OFFSET UNITYSDK_OFFSET(0x1FA83160)
#define HFJGFCADHFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA81B20)

inline static constexpr unsigned int HFJGFCADHFC_TypeDefinitionIndex = 99020;

class HFJGFCADHFC : public ::System::Object
{
public:
	::UnityEngine::Transform* JIMDCFBJJMM; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::MJHKJBCIOAC*>* KANOBCJLEDN; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* ANNGNKEJGCC; // 0x20
	::UnityEngine::Camera* PEPDLGCLLIL; // 0x28
	::UnityEngine::Vector3 OEBNCFPBFNJ; // 0x30
	::System::Boolean MEEFJNKEINL; // 0x3C
	::System::Byte _padding0[0x3];
	::UnityEngine::Quaternion HLAFKDBJBMP; // 0x40
	::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB> PEFBHIJOFFC; // 0x50
	::System::Byte _padding1[0x24];
	::DEFPGMDNAON _JINKPFPNFAB_k__BackingField; // 0x7C

	::System::Void _ctor(::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + HFJGFCADHFC__CTOR_OFFSET))(this, LPCGOFLANME);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJGFCADHFC_DISPOSE_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM(::System::String* ELDPBPCJCOM, ::MoleMole::Config::ConfigHollowCameraShake* MFHIEHEPABP, ::System::Int32 NJEHLDINJIK, ::DEFPGMDNAON MCEKCJDHMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigHollowCameraShake*, ::System::Int32, ::DEFPGMDNAON))((::PBYTE)hIl2Cpp + HFJGFCADHFC_PCNFEKCBABM_OFFSET))(this, ELDPBPCJCOM, MFHIEHEPABP, NJEHLDINJIK, MCEKCJDHMFD);
	}

	::System::Void NEPJFNDADFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJGFCADHFC_NEPJFNDADFB_OFFSET))(this);
	}

	::System::Void MGJKAEPLAPM(::DEFPGMDNAON HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DEFPGMDNAON))((::PBYTE)hIl2Cpp + HFJGFCADHFC_MGJKAEPLAPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OGNOPCJJMOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJGFCADHFC_OGNOPCJJMOL_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HFJGFCADHFC_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void BMPIPPJIDMD(::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + HFJGFCADHFC_BMPIPPJIDMD_OFFSET))(this, LPCGOFLANME);
	}

	::DEFPGMDNAON POKHJEJPMKE()
	{
		return ((::DEFPGMDNAON(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJGFCADHFC_POKHJEJPMKE_OFFSET))(this);
	}

	::System::Void CHMBHJJLEJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJGFCADHFC_CHMBHJJLEJA_OFFSET))(this);
	}

	::System::Boolean DGFAOGPNEHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJGFCADHFC_DGFAOGPNEHK_OFFSET))(this);
	}
};
