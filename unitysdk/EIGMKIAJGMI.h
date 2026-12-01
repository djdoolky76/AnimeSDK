#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKDEPLEBEDP;
class MBHLFNDHMNH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigDynamicAccessoryData; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MdbComponent; }
namespace UnityEngine { class Renderer; }

#define EIGMKIAJGMI_AALDMNPOMEO_OFFSET UNITYSDK_OFFSET(0x16D48F20)
#define EIGMKIAJGMI_CIMLBMGANLK_OFFSET UNITYSDK_OFFSET(0x16D488D0)
#define EIGMKIAJGMI_COBGNCBPENM_OFFSET UNITYSDK_OFFSET(0x16D48300)
#define EIGMKIAJGMI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16D46D60)
#define EIGMKIAJGMI_EOFIBEEKFIP_OFFSET UNITYSDK_OFFSET(0x16D48F90)
#define EIGMKIAJGMI_HGDBBDDEALM_OFFSET UNITYSDK_OFFSET(0x16D48F30)
#define EIGMKIAJGMI_HLDIIKLJLKF_OFFSET UNITYSDK_OFFSET(0x16D47310)
#define EIGMKIAJGMI_IMLCFHFKFDJ_OFFSET UNITYSDK_OFFSET(0x16D48F10)
#define EIGMKIAJGMI_JLJPKJDFBLI_OFFSET UNITYSDK_OFFSET(0x16D47B20)
#define EIGMKIAJGMI_KBKHLNMLMCL_OFFSET UNITYSDK_OFFSET(0x16D48310)
#define EIGMKIAJGMI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16D47010)
#define EIGMKIAJGMI_KFCHDIDFKEA_OFFSET UNITYSDK_OFFSET(0x16D47850)
#define EIGMKIAJGMI_KNLBMBJAKBN_OFFSET UNITYSDK_OFFSET(0x16D488E0)
#define EIGMKIAJGMI_PLFGABPCIIF_OFFSET UNITYSDK_OFFSET(0x16D48B20)
#define EIGMKIAJGMI__CTOR_OFFSET UNITYSDK_OFFSET(0x16D47000)

inline static constexpr unsigned int EIGMKIAJGMI_TypeDefinitionIndex = 42431;

class EIGMKIAJGMI : public ::System::Object
{
public:
	::NPMDJLIFFLE* EBJCLCOHKJI; // 0x10
	::MBHLFNDHMNH* FLKKIPEHOLP; // 0x18
	::System::String* FAMBDBHFJFC; // 0x20
	::MoleMole::Battle::Entity* KFLIHEKHEGC; // 0x28
	::UnityEngine::GameObject* HFKEODOAFJB; // 0x30
	::DKDEPLEBEDP* OPIAFNEGBKL; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* JNBKNMFHJFD; // 0x40
	::MoleMole::Config::ConfigDynamicAccessoryData* HPDLLOMJEGC; // 0x48
	::System::Boolean GEKPGCPPNNP; // 0x50
	::System::Boolean NCCIEGLLPNP; // 0x51
	::System::Boolean JAMHGCPOPFP; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 CCNMCFBFHDD; // 0x54
	::System::Int32 _PCGDJOIGNHK_k__BackingField; // 0x58
	::System::Int32 _OCMNBEKDCPK_k__BackingField; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGMKIAJGMI__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_DISPOSE_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::MBHLFNDHMNH* JHFNLCPDIAJ, ::MoleMole::Config::ConfigDynamicAccessoryData* FLGBAEHEFCJ, ::System::Action_2<::System::Boolean, ::EIGMKIAJGMI*>* LDLOOOFLGAK, ::System::Boolean CGPLGGDOKPK, ::System::Int32 LGFDKGNFPNI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MBHLFNDHMNH*, ::MoleMole::Config::ConfigDynamicAccessoryData*, ::System::Action_2<::System::Boolean, ::EIGMKIAJGMI*>*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_KBMCCJFGBFI_OFFSET))(this, FJMKJNLDGLJ, JHFNLCPDIAJ, FLGBAEHEFCJ, LDLOOOFLGAK, CGPLGGDOKPK, LGFDKGNFPNI);
	}

	::System::Void KFCHDIDFKEA(::System::Boolean EFLEJFEJLFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_KFCHDIDFKEA_OFFSET))(this, EFLEJFEJLFN);
	}

	::UnityEngine::GameObject* COBGNCBPENM()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_COBGNCBPENM_OFFSET))(this);
	}

	::System::Void KBKHLNMLMCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_KBKHLNMLMCL_OFFSET))(this);
	}

	::System::Int32 CIMLBMGANLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_CIMLBMGANLK_OFFSET))(this);
	}

	::System::Void JLJPKJDFBLI(::UnityEngine::MdbComponent* FOEGJKDICPE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MdbComponent*))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_JLJPKJDFBLI_OFFSET))(this, FOEGJKDICPE);
	}

	::System::Void HLDIIKLJLKF(::System::Int32 BCGNCLHLAPA, ::System::String* EBAJLBPDEHO, ::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Action_2<::System::Boolean, ::EIGMKIAJGMI*>* LDLOOOFLGAK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::UnityEngine::GameObject*, ::System::Action_2<::System::Boolean, ::EIGMKIAJGMI*>*))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_HLDIIKLJLKF_OFFSET))(this, BCGNCLHLAPA, EBAJLBPDEHO, GMMOMGHMCJI, LDLOOOFLGAK);
	}

	::System::Void IMLCFHFKFDJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_IMLCFHFKFDJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PLFGABPCIIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_PLFGABPCIIF_OFFSET))(this);
	}

	::System::Void AALDMNPOMEO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_AALDMNPOMEO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HGDBBDDEALM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_HGDBBDDEALM_OFFSET))(this);
	}

	::System::Int32 EOFIBEEKFIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_EOFIBEEKFIP_OFFSET))(this);
	}

	::System::Void KNLBMBJAKBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_KNLBMBJAKBN_OFFSET))(this);
	}
};
