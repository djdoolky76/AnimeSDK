#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NECFHEOEIHM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BLKLCEJIFLF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17966140)
#define BLKLCEJIFLF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17965D50)
#define BLKLCEJIFLF_IJAJFBABLOI_OFFSET UNITYSDK_OFFSET(0x17966230)
#define BLKLCEJIFLF_JBBGIBBEHFH_OFFSET UNITYSDK_OFFSET(0x17965D60)
#define BLKLCEJIFLF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17965D40)
#define BLKLCEJIFLF_PLBMHBLIHEP_OFFSET UNITYSDK_OFFSET(0x17965E70)
#define BLKLCEJIFLF__CTOR_OFFSET UNITYSDK_OFFSET(0x17965D30)

inline static constexpr unsigned int BLKLCEJIFLF_TypeDefinitionIndex = 14307;

class BLKLCEJIFLF : public ::System::Object
{
public:
	::System::String* GEKEEOAKEBE; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* CBFPCCIGCPP; // 0x18
	::System::String* MLINJGPPBOM; // 0x20
	::NECFHEOEIHM PCKGGOHFLAO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte FAENICJPIJI; // 0x42

	::System::Void _ctor(::NECFHEOEIHM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NECFHEOEIHM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BLKLCEJIFLF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLCEJIFLF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BLKLCEJIFLF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* JBBGIBBEHFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLCEJIFLF_JBBGIBBEHFH_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PLBMHBLIHEP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLCEJIFLF_PLBMHBLIHEP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLCEJIFLF_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* IJAJFBABLOI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLCEJIFLF_IJAJFBABLOI_OFFSET))(this);
	}
};
