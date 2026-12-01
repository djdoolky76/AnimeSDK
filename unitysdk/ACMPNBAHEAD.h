#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCFLPMOOBMI.h"
#include "unitysdk/ACMPNBAHEAD_LKAEMMBIPPM.h"
#include "unitysdk/ObservableCollections/NotifyCollectionChangedEventArgs_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FAJMPCJJGKO;
class PDACBAJNBEB;
class PEHGLPBEHLP;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
template <typename T1, typename T2> class DBDHGLDHFOD_2;
template <typename T> class KNKGFOKEBLI_1;

#define ACMPNBAHEAD_BALMCAKBEML_OFFSET UNITYSDK_OFFSET(0x1E91A110)
#define ACMPNBAHEAD_BFHCMBFCMJF_OFFSET UNITYSDK_OFFSET(0x1E91A230)
#define ACMPNBAHEAD_CDKCEDACGIM_OFFSET UNITYSDK_OFFSET(0x1E918C30)
#define ACMPNBAHEAD_GAJFKBNBODH_OFFSET UNITYSDK_OFFSET(0x1E9190B0)
#define ACMPNBAHEAD_KEAHBLBACMD_OFFSET UNITYSDK_OFFSET(0x1E91A1A0)
#define ACMPNBAHEAD_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x1E918BD0)
#define ACMPNBAHEAD_LEDCPKKLPOC_OFFSET UNITYSDK_OFFSET(0x1E919340)
#define ACMPNBAHEAD_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1E919620)
#define ACMPNBAHEAD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E919C20)
#define ACMPNBAHEAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1E918A50)

inline static constexpr unsigned int ACMPNBAHEAD_TypeDefinitionIndex = 60046;

class ACMPNBAHEAD : public ::NCFLPMOOBMI
{
public:
	static ::Il2CppArray<::System::Object*>** StaticGet_MNLFGCOEJPG()
	{
		return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ACMPNBAHEAD_TypeDefinitionIndex)->GetStaticField(0x48060);
	}
	::FAJMPCJJGKO* ELMFIHCBGBJ; // 0x18
	::System::Collections::Generic::HashSet_1<::PEHGLPBEHLP*>* GFBKNGJJEMM; // 0x20
	::KNKGFOKEBLI_1<::PEHGLPBEHLP*>* INFBPKKDECJ; // 0x28
	::DBDHGLDHFOD_2<::System::Object*, ::PEHGLPBEHLP*>* NHIEJCEBIPA; // 0x30
	::System::Single HACCGKFLJFP; // 0x38
	::System::Single KHGPLLAHAJA; // 0x3C

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + ACMPNBAHEAD__CTOR_OFFSET))(this, NPEBDKCKMOI, GCLGPANBPLF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACMPNBAHEAD__CCTOR_OFFSET))();
	}

	::System::Void KFMAEAKCCMM(::PDACBAJNBEB* EONMIAMEJOH)
	{
		return ((::System::Void(*)(::PVOID, ::PDACBAJNBEB*))((::PBYTE)hIl2Cpp + ACMPNBAHEAD_KFMAEAKCCMM_OFFSET))(this, EONMIAMEJOH);
	}

	::System::Void CDKCEDACGIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMPNBAHEAD_CDKCEDACGIM_OFFSET))(this);
	}

	::System::Void LEDCPKKLPOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMPNBAHEAD_LEDCPKKLPOC_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMPNBAHEAD_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void BALMCAKBEML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMPNBAHEAD_BALMCAKBEML_OFFSET))(this);
	}

	::System::Void KEAHBLBACMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMPNBAHEAD_KEAHBLBACMD_OFFSET))(this);
	}

	::System::Void BFHCMBFCMJF(::ObservableCollections::NotifyCollectionChangedEventArgs_1<::PEHGLPBEHLP*>& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::ObservableCollections::NotifyCollectionChangedEventArgs_1<::PEHGLPBEHLP*>&))((::PBYTE)hIl2Cpp + ACMPNBAHEAD_BFHCMBFCMJF_OFFSET))(this, MGGDCJKMBEP);
	}

	::ACMPNBAHEAD_LKAEMMBIPPM GAJFKBNBODH(::UnityEngine::Vector3 FAMGHBDOHFM)
	{
		return ((::ACMPNBAHEAD_LKAEMMBIPPM(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ACMPNBAHEAD_GAJFKBNBODH_OFFSET))(this, FAMGHBDOHFM);
	}
};
