#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLBLPNANAHH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AEBGAADNJOF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x185E2C30)
#define AEBGAADNJOF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x185E2FF0)
#define AEBGAADNJOF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x185E2C20)
#define AEBGAADNJOF_JAHGGBBIAGM_OFFSET UNITYSDK_OFFSET(0x185E2D20)
#define AEBGAADNJOF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x185E2C10)
#define AEBGAADNJOF__CTOR_OFFSET UNITYSDK_OFFSET(0x185E2C00)

inline static constexpr unsigned int AEBGAADNJOF_TypeDefinitionIndex = 15064;

class AEBGAADNJOF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* LAOIFKEBEDP; // 0x18
	::GLBLPNANAHH PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::GLBLPNANAHH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GLBLPNANAHH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AEBGAADNJOF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBGAADNJOF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AEBGAADNJOF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBGAADNJOF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JAHGGBBIAGM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBGAADNJOF_JAHGGBBIAGM_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBGAADNJOF_GCBPCEEKCKB_OFFSET))(this);
	}
};
