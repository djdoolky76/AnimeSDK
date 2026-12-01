#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGDCDCKJGMH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LOCAFLOMBAM_BACEGFODIOD_OFFSET UNITYSDK_OFFSET(0x18076D90)
#define LOCAFLOMBAM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18076FE0)
#define LOCAFLOMBAM_FIJLJMFNHIE_OFFSET UNITYSDK_OFFSET(0x18076ED0)
#define LOCAFLOMBAM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x180770D0)
#define LOCAFLOMBAM_ICPFBMIBIFJ_OFFSET UNITYSDK_OFFSET(0x18076960)
#define LOCAFLOMBAM_LAGEMPDPOKF_OFFSET UNITYSDK_OFFSET(0x18076AC0)
#define LOCAFLOMBAM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18076950)
#define LOCAFLOMBAM_NLPOONLHPMF_OFFSET UNITYSDK_OFFSET(0x18076680)
#define LOCAFLOMBAM__CTOR_OFFSET UNITYSDK_OFFSET(0x18076670)

inline static constexpr unsigned int LOCAFLOMBAM_TypeDefinitionIndex = 14731;

class LOCAFLOMBAM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* CHCHDNIAIEO; // 0x10
	::AGDCDCKJGMH PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* KCIGDKKKGLN; // 0x30
	::System::String* LFIPBCNAMND; // 0x38
	::System::Int32 PGHCEBFLOMI; // 0x40
	::System::Single JJGKGGJEMGM; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A

	::System::Void _ctor(::AGDCDCKJGMH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AGDCDCKJGMH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LOCAFLOMBAM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NLPOONLHPMF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCAFLOMBAM_NLPOONLHPMF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCAFLOMBAM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Single ICPFBMIBIFJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCAFLOMBAM_ICPFBMIBIFJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LAGEMPDPOKF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCAFLOMBAM_LAGEMPDPOKF_OFFSET))(this);
	}

	::System::Int32 BACEGFODIOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCAFLOMBAM_BACEGFODIOD_OFFSET))(this);
	}

	::System::String* FIJLJMFNHIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCAFLOMBAM_FIJLJMFNHIE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCAFLOMBAM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOCAFLOMBAM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
