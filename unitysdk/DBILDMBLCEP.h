#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEMKNLNCDFH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBILDMBLCEP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149E0130)
#define DBILDMBLCEP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x149E0220)
#define DBILDMBLCEP_IHJEAKNNJFL_OFFSET UNITYSDK_OFFSET(0x149DFFF0)
#define DBILDMBLCEP_JFGCAKGIBFB_OFFSET UNITYSDK_OFFSET(0x149E0500)
#define DBILDMBLCEP_KDJPEGIPPHA_OFFSET UNITYSDK_OFFSET(0x149E0230)
#define DBILDMBLCEP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x149DFFE0)
#define DBILDMBLCEP__CTOR_OFFSET UNITYSDK_OFFSET(0x149DFFD0)

inline static constexpr unsigned int DBILDMBLCEP_TypeDefinitionIndex = 11793;

class DBILDMBLCEP : public ::System::Object
{
public:
	::System::String* DGKKDLOHAMO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* KBDJBCGMKAA; // 0x18
	::MEMKNLNCDFH PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 AFICCDAIGEO; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Boolean DKNOHHJDMAL; // 0x3F
	::System::Int32 ALFDBFOLJFC; // 0x40
	::System::Int32 HAGHFGEEDHH; // 0x44
	::System::Int32 MGLADJNDKGP; // 0x48

	::System::Void _ctor(::MEMKNLNCDFH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MEMKNLNCDFH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DBILDMBLCEP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBILDMBLCEP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 IHJEAKNNJFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBILDMBLCEP_IHJEAKNNJFL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBILDMBLCEP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBILDMBLCEP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* KDJPEGIPPHA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBILDMBLCEP_KDJPEGIPPHA_OFFSET))(this);
	}

	::System::Boolean JFGCAKGIBFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBILDMBLCEP_JFGCAKGIBFB_OFFSET))(this);
	}
};
