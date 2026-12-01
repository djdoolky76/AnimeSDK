#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/JEOABAFAOBN_OMCEPPIALBB.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define JEOABAFAOBN_AODFPCAJJMP_OFFSET UNITYSDK_OFFSET(0x1C3B59D0)
#define JEOABAFAOBN_BENOJBGFNJG_OFFSET UNITYSDK_OFFSET(0x1C3B5920)
#define JEOABAFAOBN_DLOABBIBAEK_OFFSET UNITYSDK_OFFSET(0x14C24E20)
#define JEOABAFAOBN_FIHOAEIBLDJ_OFFSET UNITYSDK_OFFSET(0x1C3B5370)
#define JEOABAFAOBN_LCPGNAEADHE_OFFSET UNITYSDK_OFFSET(0x1C3B57C0)
#define JEOABAFAOBN_LGHCBFEFCCD_1_OFFSET UNITYSDK_OFFSET(0x1C3B5E70)
#define JEOABAFAOBN_LGHCBFEFCCD_OFFSET UNITYSDK_OFFSET(0x1C3B51C0)
#define JEOABAFAOBN_PMOGNFDJDNJ_OFFSET UNITYSDK_OFFSET(0x1C3B4D60)
#define JEOABAFAOBN__CTOR_OFFSET UNITYSDK_OFFSET(0x14C24C10)

inline static constexpr unsigned int JEOABAFAOBN_TypeDefinitionIndex = 81837;

class JEOABAFAOBN : public ::System::Object
{
public:
	::Il2CppArray<::System::Boolean>* FKLHBBPOFGC; // 0x10
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::Bounds, ::UnityEngine::Matrix4x4>>* KIFGIHPCOKP; // 0x18
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* AKHKKCMJANB; // 0x20
	::UnityEngine::Vector2 OEBNCFPBFNJ; // 0x28
	::MoleMole::Vector2Int GJOCDFFOGHK; // 0x30
	::UnityEngine::Vector2 PDAOIMLAFPN; // 0x38
	::UnityEngine::Vector3 HBNJPEPJGBN; // 0x40
	::System::ValueTuple_2<::System::Single, ::System::Single> NGAFCKDPGHD; // 0x4C
	::System::Int32 DFEKOJDMKOM; // 0x54
	::System::Int32 PJBEAPELKPB; // 0x58
	::UnityEngine::Vector3 PGPIPFNKIGN; // 0x5C
	::System::Int32 AAEOMICEOHC; // 0x68
	::System::Int32 OHNJONCBJPM; // 0x6C
	::UnityEngine::Vector3 BKKBCDPLGBD; // 0x70
	::UnityEngine::Bounds DBMHPBJFMIN; // 0x7C
	::System::Int32 JGEPCIMLLKM; // 0x94

	::System::Void _ctor(::UnityEngine::Vector3 CHBOHFAADMN, ::UnityEngine::Vector3 POGALBCCMOB, ::UnityEngine::Bounds CEMGBANHINJ, ::UnityEngine::Vector2 POEKJBIDLDF, ::System::Int32 HHEFDELKEFH, ::MoleMole::Vector2Int HNOEKGHNLEE, ::System::Int32 BOGAFAPKJPC, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Bounds, ::UnityEngine::Vector2, ::System::Int32, ::MoleMole::Vector2Int, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JEOABAFAOBN__CTOR_OFFSET))(this, CHBOHFAADMN, POGALBCCMOB, CEMGBANHINJ, POEKJBIDLDF, HHEFDELKEFH, HNOEKGHNLEE, BOGAFAPKJPC, BIOCAHKFBAA);
	}

	::System::Void DLOABBIBAEK(::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEOABAFAOBN_DLOABBIBAEK_OFFSET))(this, HIMMKKMFJGD);
	}

	::JEOABAFAOBN_OMCEPPIALBB PMOGNFDJDNJ(::UnityEngine::Bounds MIJLKKJLKDH, ::UnityEngine::Matrix4x4 HFGKBJBDBAO)
	{
		return ((::JEOABAFAOBN_OMCEPPIALBB(*)(::PVOID, ::UnityEngine::Bounds, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + JEOABAFAOBN_PMOGNFDJDNJ_OFFSET))(this, MIJLKKJLKDH, HFGKBJBDBAO);
	}

	::System::ValueTuple_2<::System::Single, ::System::Single> FIHOAEIBLDJ(::UnityEngine::Bounds MIJLKKJLKDH, ::UnityEngine::Matrix4x4 HFGKBJBDBAO)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID, ::UnityEngine::Bounds, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + JEOABAFAOBN_FIHOAEIBLDJ_OFFSET))(this, MIJLKKJLKDH, HFGKBJBDBAO);
	}

	::System::Void LGHCBFEFCCD(::JEOABAFAOBN_OMCEPPIALBB& NHDIAINOLKN, ::UnityEngine::Vector3 JOMFADIEDAC, ::UnityEngine::Matrix4x4 HFGKBJBDBAO)
	{
		return ((::System::Void(*)(::PVOID, ::JEOABAFAOBN_OMCEPPIALBB&, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + JEOABAFAOBN_LGHCBFEFCCD_OFFSET))(this, NHDIAINOLKN, JOMFADIEDAC, HFGKBJBDBAO);
	}

	::System::Void LCPGNAEADHE(::UnityEngine::Bounds MIJLKKJLKDH, ::UnityEngine::Matrix4x4 HFGKBJBDBAO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + JEOABAFAOBN_LCPGNAEADHE_OFFSET))(this, MIJLKKJLKDH, HFGKBJBDBAO);
	}

	::Cysharp::Threading::Tasks::UniTask BENOJBGFNJG()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + JEOABAFAOBN_BENOJBGFNJG_OFFSET))(this);
	}

	::System::Boolean AODFPCAJJMP(::System::Single COCCCNDDNNE, ::System::Single NCHOGBNJIIP, ::UnityEngine::Vector3& OKIOKLGKNLL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + JEOABAFAOBN_AODFPCAJJMP_OFFSET))(this, COCCCNDDNNE, NCHOGBNJIIP, OKIOKLGKNLL);
	}

	static ::System::Void LGHCBFEFCCD_1(::JEOABAFAOBN_OMCEPPIALBB& NHDIAINOLKN, ::System::Single FDJCFLGGHPI, ::System::Single IBDFJHFKCOB)
	{
		return ((::System::Void(*)(::JEOABAFAOBN_OMCEPPIALBB&, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JEOABAFAOBN_LGHCBFEFCCD_1_OFFSET))(NHDIAINOLKN, FDJCFLGGHPI, IBDFJHFKCOB);
	}
};
