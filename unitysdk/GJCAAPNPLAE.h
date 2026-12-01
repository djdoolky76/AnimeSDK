#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Tuple_2.h"
#include "unitysdk/GJCAAPNPLAE_BOGKAENLGCO.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::FlatBuffers::Config { class BangbooDefenseDataTemplate; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GJCAAPNPLAE_BIBEBDNNPGM_OFFSET UNITYSDK_OFFSET(0x168471F0)
#define GJCAAPNPLAE_DHCOBJOIMFD_OFFSET UNITYSDK_OFFSET(0x16846D00)
#define GJCAAPNPLAE_FKGDLELFLBO_OFFSET UNITYSDK_OFFSET(0x168462E0)
#define GJCAAPNPLAE_IMFNDALIICN_OFFSET UNITYSDK_OFFSET(0x168470F0)
#define GJCAAPNPLAE_JJDKFHAGFJG_OFFSET UNITYSDK_OFFSET(0x16847190)
#define GJCAAPNPLAE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x168465C0)
#define GJCAAPNPLAE_LHMHCOPJEMB_OFFSET UNITYSDK_OFFSET(0x16847270)
#define GJCAAPNPLAE_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x168472B0)
#define GJCAAPNPLAE_MILBMFMMKJH_OFFSET UNITYSDK_OFFSET(0x16847230)
#define GJCAAPNPLAE_MMIFBJMDHNF_OFFSET UNITYSDK_OFFSET(0x16847150)
#define GJCAAPNPLAE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x16846D70)
#define GJCAAPNPLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x16846260)

inline static constexpr unsigned int GJCAAPNPLAE_TypeDefinitionIndex = 95391;

class GJCAAPNPLAE : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>*>* CFAPHFGFALH; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* ECHLOBALHLH; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* JDFAFBMFLBC; // 0x20
	::System::Collections::Generic::List_1<::Foundation::Tuple_2<::System::Int32, ::System::String*>>* PDPDIKPDNJO; // 0x28
	::System::Boolean JPHOHPOBAHE; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 AJKHKLPEINA; // 0x34
	::System::Single JCNPBHNNIJB; // 0x38
	::System::Int32 FEDHEBDEOGI; // 0x3C
	::GJCAAPNPLAE_BOGKAENLGCO BAOFJNDGGCL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCAAPNPLAE__CTOR_OFFSET))(this);
	}

	::System::Void FKGDLELFLBO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GJCAAPNPLAE_FKGDLELFLBO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::FlatBuffers::Config::BangbooDefenseDataTemplate* FAKOBNJCFFK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::FlatBuffers::Config::BangbooDefenseDataTemplate*))((::PBYTE)hIl2Cpp + GJCAAPNPLAE_KBMCCJFGBFI_OFFSET))(this, FAKOBNJCFFK);
	}

	::System::Void DHCOBJOIMFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCAAPNPLAE_DHCOBJOIMFD_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCAAPNPLAE_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean IMFNDALIICN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCAAPNPLAE_IMFNDALIICN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* MMIFBJMDHNF()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCAAPNPLAE_MMIFBJMDHNF_OFFSET))(this);
	}

	::System::Void JJDKFHAGFJG(::System::Int32 FEBOEAIFHGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GJCAAPNPLAE_JJDKFHAGFJG_OFFSET))(this, FEBOEAIFHGP);
	}

	::System::Collections::Generic::List_1<::Foundation::Tuple_2<::System::Int32, ::System::String*>>* BIBEBDNNPGM()
	{
		return ((::System::Collections::Generic::List_1<::Foundation::Tuple_2<::System::Int32, ::System::String*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCAAPNPLAE_BIBEBDNNPGM_OFFSET))(this);
	}

	::System::Void MILBMFMMKJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCAAPNPLAE_MILBMFMMKJH_OFFSET))(this);
	}

	::System::Int32 LHMHCOPJEMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCAAPNPLAE_LHMHCOPJEMB_OFFSET))(this);
	}

	::System::Boolean MHPACIPADJO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCAAPNPLAE_MHPACIPADJO_OFFSET))(this);
	}
};
