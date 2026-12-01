#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJEFBHMJLOC.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FGEJJELCCBM_DFJJKEJCEBA_OFFSET UNITYSDK_OFFSET(0x174FAD40)
#define FGEJJELCCBM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174FAF90)
#define FGEJJELCCBM_DNBEBHMNDJF_OFFSET UNITYSDK_OFFSET(0x174FAE50)
#define FGEJJELCCBM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174FB080)
#define FGEJJELCCBM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174FB090)
#define FGEJJELCCBM_NDPFACKBELJ_OFFSET UNITYSDK_OFFSET(0x174FAA40)
#define FGEJJELCCBM__CTOR_OFFSET UNITYSDK_OFFSET(0x174FAA30)

inline static constexpr unsigned int FGEJJELCCBM_TypeDefinitionIndex = 11769;

class FGEJJELCCBM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KJEFBHMJLOC PCKGGOHFLAO; // 0x18
	::System::String* FHAIHLNGIJO; // 0x28
	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* IHKGMNELCDI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 NOMDPBPDCEL; // 0x3C

	::System::Void _ctor(::KJEFBHMJLOC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KJEFBHMJLOC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FGEJJELCCBM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* NDPFACKBELJ()
	{
		return ((::System::Collections::Generic::List_1<::MBEJEDDNLOH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGEJJELCCBM_NDPFACKBELJ_OFFSET))(this);
	}

	::System::String* DFJJKEJCEBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGEJJELCCBM_DFJJKEJCEBA_OFFSET))(this);
	}

	::System::Int32 DNBEBHMNDJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGEJJELCCBM_DNBEBHMNDJF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGEJJELCCBM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FGEJJELCCBM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGEJJELCCBM_LHFANFEPJHL_OFFSET))(this);
	}
};
