#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2.h"

class HEKEPJOBMBJ;
namespace System { class Random; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class CircleCollider2D; }

#define PNCGCMGNPFI_BEAJNFAFGFA_OFFSET UNITYSDK_OFFSET(0x1CF369C0)
#define PNCGCMGNPFI_BFGCEPKAEBK_OFFSET UNITYSDK_OFFSET(0x1CF36E40)
#define PNCGCMGNPFI_CEJEEHNPIHI_OFFSET UNITYSDK_OFFSET(0x1CF361C0)
#define PNCGCMGNPFI_EADDDOKEKPI_OFFSET UNITYSDK_OFFSET(0x1CF37BB0)
#define PNCGCMGNPFI_EFICIBBGJPK_OFFSET UNITYSDK_OFFSET(0x1CF35C10)
#define PNCGCMGNPFI_EIJCNOPLECL_OFFSET UNITYSDK_OFFSET(0x1CF34F50)
#define PNCGCMGNPFI_FGNLLPHMHAP_OFFSET UNITYSDK_OFFSET(0x1CF36900)
#define PNCGCMGNPFI_FJJHPCCGEEG_OFFSET UNITYSDK_OFFSET(0x1CF37170)
#define PNCGCMGNPFI_FLEPHNMAJAI_OFFSET UNITYSDK_OFFSET(0x1CF360A0)
#define PNCGCMGNPFI_FNBBKOJIAFE_OFFSET UNITYSDK_OFFSET(0x1CF35EF0)
#define PNCGCMGNPFI_GIDNOMGDEIM_OFFSET UNITYSDK_OFFSET(0x1CF36EB0)
#define PNCGCMGNPFI_HNODAMDFGDO_OFFSET UNITYSDK_OFFSET(0x1CF36CE0)
#define PNCGCMGNPFI_JINDMPAOGIG_OFFSET UNITYSDK_OFFSET(0x1CF38230)
#define PNCGCMGNPFI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1CF37400)
#define PNCGCMGNPFI_KLNCIDDONIE_OFFSET UNITYSDK_OFFSET(0x1CF36A60)
#define PNCGCMGNPFI_LEEAMPHPKPF_OFFSET UNITYSDK_OFFSET(0x1CF380E0)
#define PNCGCMGNPFI_LGGGCEGMBDH_OFFSET UNITYSDK_OFFSET(0x1CF37270)
#define PNCGCMGNPFI_LHDCKAONJAH_OFFSET UNITYSDK_OFFSET(0x1CF36C00)
#define PNCGCMGNPFI_MBBJDDNFNEJ_OFFSET UNITYSDK_OFFSET(0x1CF35420)
#define PNCGCMGNPFI_MFFBMBFNMOP_OFFSET UNITYSDK_OFFSET(0x1CF33FD0)
#define PNCGCMGNPFI_OBKCJMPHLFA_OFFSET UNITYSDK_OFFSET(0x1CF34340)
#define PNCGCMGNPFI_OHEMMOONBAB_OFFSET UNITYSDK_OFFSET(0x1CF33A00)
#define PNCGCMGNPFI_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x1CF38380)
#define PNCGCMGNPFI_OPHNGGJHGIP_OFFSET UNITYSDK_OFFSET(0x1CF36AB0)
#define PNCGCMGNPFI_POFJMJNNPAN_OFFSET UNITYSDK_OFFSET(0x1CF350A0)
#define PNCGCMGNPFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF338F0)

inline static constexpr unsigned int PNCGCMGNPFI_TypeDefinitionIndex = 59741;

class PNCGCMGNPFI : public ::System::Object
{
public:
	// static const ::System::Int32 BMIPLMABDCH = 0x32; // 0x0
	::System::Collections::Generic::Dictionary_2<::HEKEPJOBMBJ*, ::System::Object*>* OEGHHADLFLN; // 0x10
	::System::Random* CCHGBFECNOP; // 0x18
	::System::Collections::Generic::Dictionary_2<::MoleMole::Vector2Int, ::System::Collections::Generic::HashSet_1<::HEKEPJOBMBJ*>*>* PBFLMHJAFML; // 0x20
	::System::Single AJOFNKOFPJI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNCGCMGNPFI__CTOR_OFFSET))(this);
	}

	::System::Void OHEMMOONBAB(::HEKEPJOBMBJ* KDMCIIDHBFO, ::UnityEngine::Vector2 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::HEKEPJOBMBJ*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_OHEMMOONBAB_OFFSET))(this, KDMCIIDHBFO, FAMHCMKDHNF);
	}

	::System::Void OBKCJMPHLFA(::HEKEPJOBMBJ* KDMCIIDHBFO, ::UnityEngine::Vector2 IPBBIMKNHHA)
	{
		return ((::System::Void(*)(::PVOID, ::HEKEPJOBMBJ*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_OBKCJMPHLFA_OFFSET))(this, KDMCIIDHBFO, IPBBIMKNHHA);
	}

	::System::Collections::Generic::IEnumerable_1<::HEKEPJOBMBJ*>* EIJCNOPLECL(::MoleMole::Vector2Int NFFGCGIEKIO)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::HEKEPJOBMBJ*>*(*)(::PVOID, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_EIJCNOPLECL_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Nullable_1<::UnityEngine::Vector2> POFJMJNNPAN(::HEKEPJOBMBJ* KDMCIIDHBFO, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MKBGNAIPPLM, ::UnityEngine::Vector2 BEMINKKGCNP, ::System::Single HCBPONPBMIP, ::System::Single BJEGMKDDMHC)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID, ::HEKEPJOBMBJ*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_POFJMJNNPAN_OFFSET))(this, KDMCIIDHBFO, MKBGNAIPPLM, BEMINKKGCNP, HCBPONPBMIP, BJEGMKDDMHC);
	}

	::System::Nullable_1<::UnityEngine::Vector2> EFICIBBGJPK(::HEKEPJOBMBJ* KDMCIIDHBFO, ::UnityEngine::Vector2 BEMINKKGCNP, ::System::Single HCBPONPBMIP, ::System::Single BJEGMKDDMHC)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID, ::HEKEPJOBMBJ*, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_EFICIBBGJPK_OFFSET))(this, KDMCIIDHBFO, BEMINKKGCNP, HCBPONPBMIP, BJEGMKDDMHC);
	}

	::System::Single FGNLLPHMHAP(::UnityEngine::CircleCollider2D* FJMCEDLIIJH)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::CircleCollider2D*))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_FGNLLPHMHAP_OFFSET))(this, FJMCEDLIIJH);
	}

	::System::Collections::Generic::List_1<::MoleMole::Vector2Int>* MFFBMBFNMOP(::UnityEngine::Vector2 FAMHCMKDHNF, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Vector2Int>*(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_MFFBMBFNMOP_OFFSET))(this, FAMHCMKDHNF, GCLGPANBPLF);
	}

	::MoleMole::Vector2Int BEAJNFAFGFA(::UnityEngine::Vector2 FAMGHBDOHFM)
	{
		return ((::MoleMole::Vector2Int(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_BEAJNFAFGFA_OFFSET))(this, FAMGHBDOHFM);
	}

	::System::Void KLNCIDDONIE(::System::Random* OADFLNBGKLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Random*))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_KLNCIDDONIE_OFFSET))(this, OADFLNBGKLG);
	}

	::System::Collections::Generic::IEnumerable_1<::HEKEPJOBMBJ*>* OPHNGGJHGIP(::MoleMole::Vector2Int NFFGCGIEKIO)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::HEKEPJOBMBJ*>*(*)(::PVOID, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_OPHNGGJHGIP_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Boolean LHDCKAONJAH(::UnityEngine::Bounds PCFDCCAFEGO, ::UnityEngine::Bounds MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Bounds, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_LHDCKAONJAH_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Single MBBJDDNFNEJ(::UnityEngine::Vector2 FAMHCMKDHNF, ::UnityEngine::Bounds PIALKKMBBGL)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_MBBJDDNFNEJ_OFFSET))(this, FAMHCMKDHNF, PIALKKMBBGL);
	}

	::System::Collections::Generic::List_1<::HEKEPJOBMBJ*>* HNODAMDFGDO(::UnityEngine::Vector2 FAMHCMKDHNF, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Collections::Generic::List_1<::HEKEPJOBMBJ*>*(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_HNODAMDFGDO_OFFSET))(this, FAMHCMKDHNF, GCLGPANBPLF);
	}

	::System::Boolean FLEPHNMAJAI(::UnityEngine::Vector2 FAMHCMKDHNF, ::UnityEngine::Bounds IAGCIGKLHAK, ::UnityEngine::Vector2 BEMINKKGCNP, ::System::Single HCBPONPBMIP, ::System::Single BJEGMKDDMHC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Bounds, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_FLEPHNMAJAI_OFFSET))(this, FAMHCMKDHNF, IAGCIGKLHAK, BEMINKKGCNP, HCBPONPBMIP, BJEGMKDDMHC);
	}

	::System::Single BFGCEPKAEBK(::UnityEngine::Bounds MIJLKKJLKDH)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_BFGCEPKAEBK_OFFSET))(this, MIJLKKJLKDH);
	}

	::System::Void GIDNOMGDEIM(::HEKEPJOBMBJ* KDMCIIDHBFO)
	{
		return ((::System::Void(*)(::PVOID, ::HEKEPJOBMBJ*))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_GIDNOMGDEIM_OFFSET))(this, KDMCIIDHBFO);
	}

	::System::Boolean CEJEEHNPIHI(::UnityEngine::Vector2 FAMHCMKDHNF, ::UnityEngine::Bounds MIJLKKJLKDH, ::HEKEPJOBMBJ* JDAPLINMHCG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Bounds, ::HEKEPJOBMBJ*))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_CEJEEHNPIHI_OFFSET))(this, FAMHCMKDHNF, MIJLKKJLKDH, JDAPLINMHCG);
	}

	::System::Void FJJHPCCGEEG(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* NPNOJKADOMP, ::UnityEngine::Vector2 BLBCOPPEGPJ, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_FJJHPCCGEEG_OFFSET))(this, NPNOJKADOMP, BLBCOPPEGPJ, GCLGPANBPLF);
	}

	::System::Void LGGGCEGMBDH(::System::Collections::Generic::List_1<::HEKEPJOBMBJ*>* OODNFDECJBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::HEKEPJOBMBJ*>*))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_LGGGCEGMBDH_OFFSET))(this, OODNFDECJBD);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* KBMCCJFGBFI(::System::Collections::Generic::List_1<::HEKEPJOBMBJ*>* NEKBCKNCNFJ, ::UnityEngine::CircleCollider2D* OCAGLIFELEF, ::UnityEngine::CircleCollider2D* DPBIADBFODL, ::System::Single KDNJIGNEPMP)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2>*(*)(::PVOID, ::System::Collections::Generic::List_1<::HEKEPJOBMBJ*>*, ::UnityEngine::CircleCollider2D*, ::UnityEngine::CircleCollider2D*, ::System::Single))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_KBMCCJFGBFI_OFFSET))(this, NEKBCKNCNFJ, OCAGLIFELEF, DPBIADBFODL, KDNJIGNEPMP);
	}

	::UnityEngine::Vector2 FNBBKOJIAFE(::UnityEngine::Vector2 BLBCOPPEGPJ, ::System::Single HIHFMMIPANN, ::System::Single EBBFGCMKMNB)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_FNBBKOJIAFE_OFFSET))(this, BLBCOPPEGPJ, HIHFMMIPANN, EBBFGCMKMNB);
	}

	::System::Void LEEAMPHPKPF(::System::Collections::Generic::Dictionary_2<::HEKEPJOBMBJ*, ::UnityEngine::Vector2>* NLHNDAKKBOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::HEKEPJOBMBJ*, ::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_LEEAMPHPKPF_OFFSET))(this, NLHNDAKKBOO);
	}

	::System::Collections::Generic::IEnumerable_1<::HEKEPJOBMBJ*>* JINDMPAOGIG(::MoleMole::Vector2Int NFFGCGIEKIO)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::HEKEPJOBMBJ*>*(*)(::PVOID, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_JINDMPAOGIG_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* EADDDOKEKPI(::UnityEngine::Vector2 BLBCOPPEGPJ, ::System::Single HCBPONPBMIP, ::System::Single BJEGMKDDMHC, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2>*(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_EADDDOKEKPI_OFFSET))(this, BLBCOPPEGPJ, HCBPONPBMIP, BJEGMKDDMHC, GFFMHPMPOKP);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* OOEFFNHLOAH(::System::Collections::Generic::List_1<::HEKEPJOBMBJ*>* NEKBCKNCNFJ, ::System::Collections::Generic::List_1<::HEKEPJOBMBJ*>* OODNFDECJBD, ::UnityEngine::CircleCollider2D* OCAGLIFELEF, ::UnityEngine::CircleCollider2D* DPBIADBFODL)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2>*(*)(::PVOID, ::System::Collections::Generic::List_1<::HEKEPJOBMBJ*>*, ::System::Collections::Generic::List_1<::HEKEPJOBMBJ*>*, ::UnityEngine::CircleCollider2D*, ::UnityEngine::CircleCollider2D*))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_OOEFFNHLOAH_OFFSET))(this, NEKBCKNCNFJ, OODNFDECJBD, OCAGLIFELEF, DPBIADBFODL);
	}
};
