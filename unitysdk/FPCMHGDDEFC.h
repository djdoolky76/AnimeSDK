#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLCFKHFPINI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FPCMHGDDEFC_CCBPKACIHIE_OFFSET UNITYSDK_OFFSET(0x17500A70)
#define FPCMHGDDEFC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17500D50)
#define FPCMHGDDEFC_EBFEHHHPDCD_OFFSET UNITYSDK_OFFSET(0x17500E40)
#define FPCMHGDDEFC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17501250)
#define FPCMHGDDEFC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17500D40)
#define FPCMHGDDEFC_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x17501110)
#define FPCMHGDDEFC__CTOR_OFFSET UNITYSDK_OFFSET(0x17500A60)

inline static constexpr unsigned int FPCMHGDDEFC_TypeDefinitionIndex = 15067;

class FPCMHGDDEFC : public ::System::Object
{
public:
	::GLCFKHFPINI PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* EMAMPJMLEHN; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* KPLIHHCCIGD; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 PBKOLLIKKGG; // 0x40

	::System::Void _ctor(::GLCFKHFPINI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GLCFKHFPINI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FPCMHGDDEFC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CCBPKACIHIE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCMHGDDEFC_CCBPKACIHIE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCMHGDDEFC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCMHGDDEFC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EBFEHHHPDCD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCMHGDDEFC_EBFEHHHPDCD_OFFSET))(this);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCMHGDDEFC_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FPCMHGDDEFC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
