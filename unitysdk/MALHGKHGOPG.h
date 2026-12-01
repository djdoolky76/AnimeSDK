#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HexagonalLib/HexagonalGrid.h"
#include "unitysdk/LKCKMIOCPBN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector2.h"

class AFGDBOGFOOB;
class MALHGKHGOPG_OMBFMKECEAP;
class PGKAGHOPLBN;
class PLHDDFJPBFN;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }

#define MALHGKHGOPG_AGKANGIMPJA_OFFSET UNITYSDK_OFFSET(0x12682DF0)
#define MALHGKHGOPG_BPKBMLHJBOB_OFFSET UNITYSDK_OFFSET(0x126837E0)
#define MALHGKHGOPG_CAMOHPJEMFI_OFFSET UNITYSDK_OFFSET(0x126835A0)
#define MALHGKHGOPG_DAOCEIHPAPB_OFFSET UNITYSDK_OFFSET(0x12682E30)
#define MALHGKHGOPG_DGJDLIOMEEN_OFFSET UNITYSDK_OFFSET(0x12681380)
#define MALHGKHGOPG_HHIPFGMEIBK_OFFSET UNITYSDK_OFFSET(0x12683400)
#define MALHGKHGOPG_HNKACDBAJDE_OFFSET UNITYSDK_OFFSET(0x12683160)
#define MALHGKHGOPG_IDPCMAGLFAE_OFFSET UNITYSDK_OFFSET(0x12683600)
#define MALHGKHGOPG_IONACAGOIIM_OFFSET UNITYSDK_OFFSET(0x12680900)
#define MALHGKHGOPG_JAIHEJMHGJN_OFFSET UNITYSDK_OFFSET(0x12682DE0)
#define MALHGKHGOPG_MLBMHNLLJNK_OFFSET UNITYSDK_OFFSET(0x12683940)
#define MALHGKHGOPG_MMJEJLIOOAP_OFFSET UNITYSDK_OFFSET(0x12681150)
#define MALHGKHGOPG_MOMGGAKLAPL_OFFSET UNITYSDK_OFFSET(0x12681A30)
#define MALHGKHGOPG_NGOEMBKKOOH_OFFSET UNITYSDK_OFFSET(0x12681670)
#define MALHGKHGOPG_OJDIKNILKLI_OFFSET UNITYSDK_OFFSET(0x12682340)
#define MALHGKHGOPG_PKPLCFKGHLG_OFFSET UNITYSDK_OFFSET(0x12683540)
#define MALHGKHGOPG__CTOR_OFFSET UNITYSDK_OFFSET(0x12680860)

inline static constexpr unsigned int MALHGKHGOPG_TypeDefinitionIndex = 87084;

class MALHGKHGOPG : public ::System::Object
{
public:
	::PGKAGHOPLBN* IHHFPJKIILF; // 0x10
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* MLCCPLCLHJN; // 0x18
	::MALHGKHGOPG_OMBFMKECEAP* MFHCHCDPDCM; // 0x20
	::PLHDDFJPBFN* JJPGAJJMJNK; // 0x28
	::HexagonalLib::HexagonalGrid LFJPOGFLNMC; // 0x30

	::System::Void _ctor(::PGKAGHOPLBN* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::PGKAGHOPLBN*))((::PBYTE)hIl2Cpp + MALHGKHGOPG__CTOR_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void IONACAGOIIM(::AFGDBOGFOOB* KJPBMIBPIAE, ::System::Int32 BNNOJDEHBPC)
	{
		return ((::System::Void(*)(::PVOID, ::AFGDBOGFOOB*, ::System::Int32))((::PBYTE)hIl2Cpp + MALHGKHGOPG_IONACAGOIIM_OFFSET))(this, KJPBMIBPIAE, BNNOJDEHBPC);
	}

	::System::Boolean MMJEJLIOOAP(::UnityEngine::Vector2 FGNHFDNICBF, ::AFGDBOGFOOB*& HJOFMOMMPIH, ::System::Boolean ONNEJOHFEND, ::System::Boolean DLHCOMMPGAH, ::System::Boolean HPGEJFEGLJA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::AFGDBOGFOOB*&, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MALHGKHGOPG_MMJEJLIOOAP_OFFSET))(this, FGNHFDNICBF, HJOFMOMMPIH, ONNEJOHFEND, DLHCOMMPGAH, HPGEJFEGLJA);
	}

	::AFGDBOGFOOB* DGJDLIOMEEN(::Il2CppArray<::System::Int32>* DLNOHOFDHLD, ::System::Int32 GHNGBDMKJID)
	{
		return ((::AFGDBOGFOOB*(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MALHGKHGOPG_DGJDLIOMEEN_OFFSET))(this, DLNOHOFDHLD, GHNGBDMKJID);
	}

	::System::Void NGOEMBKKOOH(::System::Boolean PLBOPKEMPOP, ::System::Boolean MOPHEOMACHK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MALHGKHGOPG_NGOEMBKKOOH_OFFSET))(this, PLBOPKEMPOP, MOPHEOMACHK);
	}

	::System::Void MOMGGAKLAPL(::System::Int32 BNNOJDEHBPC, ::AFGDBOGFOOB* BLBCOPPEGPJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::AFGDBOGFOOB*))((::PBYTE)hIl2Cpp + MALHGKHGOPG_MOMGGAKLAPL_OFFSET))(this, BNNOJDEHBPC, BLBCOPPEGPJ);
	}

	::System::Boolean OJDIKNILKLI(::AFGDBOGFOOB* KHHGBFLEPIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::AFGDBOGFOOB*))((::PBYTE)hIl2Cpp + MALHGKHGOPG_OJDIKNILKLI_OFFSET))(this, KHHGBFLEPIM);
	}

	::System::Collections::Generic::IReadOnlyCollection_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* JAIHEJMHGJN()
	{
		return ((::System::Collections::Generic::IReadOnlyCollection_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MALHGKHGOPG_JAIHEJMHGJN_OFFSET))(this);
	}

	::System::Void AGKANGIMPJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALHGKHGOPG_AGKANGIMPJA_OFFSET))(this);
	}

	::System::Void DAOCEIHPAPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALHGKHGOPG_DAOCEIHPAPB_OFFSET))(this);
	}

	::System::Boolean HNKACDBAJDE(::AFGDBOGFOOB* KOHODCIHOCM, ::System::Boolean PIBCHGKPEGH)
	{
		return ((::System::Boolean(*)(::PVOID, ::AFGDBOGFOOB*, ::System::Boolean))((::PBYTE)hIl2Cpp + MALHGKHGOPG_HNKACDBAJDE_OFFSET))(this, KOHODCIHOCM, PIBCHGKPEGH);
	}

	::System::Void HHIPFGMEIBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALHGKHGOPG_HHIPFGMEIBK_OFFSET))(this);
	}

	::System::Void PKPLCFKGHLG(::LKCKMIOCPBN BOHHPFLHGNP)
	{
		return ((::System::Void(*)(::PVOID, ::LKCKMIOCPBN))((::PBYTE)hIl2Cpp + MALHGKHGOPG_PKPLCFKGHLG_OFFSET))(this, BOHHPFLHGNP);
	}

	::System::Void CAMOHPJEMFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALHGKHGOPG_CAMOHPJEMFI_OFFSET))(this);
	}

	::System::Void IDPCMAGLFAE(::System::Boolean EEDFACHFECB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MALHGKHGOPG_IDPCMAGLFAE_OFFSET))(this, EEDFACHFECB);
	}

	::System::Void BPKBMLHJBOB(::AFGDBOGFOOB* KOHODCIHOCM)
	{
		return ((::System::Void(*)(::PVOID, ::AFGDBOGFOOB*))((::PBYTE)hIl2Cpp + MALHGKHGOPG_BPKBMLHJBOB_OFFSET))(this, KOHODCIHOCM);
	}

	::System::Void MLBMHNLLJNK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALHGKHGOPG_MLBMHNLLJNK_OFFSET))(this);
	}
};
