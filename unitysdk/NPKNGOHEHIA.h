#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFAGCIIFEAG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPKNGOHEHIA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D803060)
#define NPKNGOHEHIA_DJPCPBCDFAG_OFFSET UNITYSDK_OFFSET(0x1D802C40)
#define NPKNGOHEHIA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D803150)
#define NPKNGOHEHIA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D803050)
#define NPKNGOHEHIA_OLLABLJAFBB_OFFSET UNITYSDK_OFFSET(0x1D802D80)
#define NPKNGOHEHIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D802C30)

inline static constexpr unsigned int NPKNGOHEHIA_TypeDefinitionIndex = 10788;

class NPKNGOHEHIA : public ::System::Object
{
public:
	::AFAGCIIFEAG PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* KLKIDKHMLBH; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 LPEFLLMKGPM; // 0x34

	::System::Void _ctor(::AFAGCIIFEAG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AFAGCIIFEAG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NPKNGOHEHIA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DJPCPBCDFAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKNGOHEHIA_DJPCPBCDFAG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OLLABLJAFBB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKNGOHEHIA_OLLABLJAFBB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKNGOHEHIA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKNGOHEHIA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPKNGOHEHIA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
