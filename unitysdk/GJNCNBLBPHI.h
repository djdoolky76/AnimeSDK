#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCHLLNIOFFG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GJNCNBLBPHI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17424DC0)
#define GJNCNBLBPHI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17424EB0)
#define GJNCNBLBPHI_IDHGGBFFODK_OFFSET UNITYSDK_OFFSET(0x17424ED0)
#define GJNCNBLBPHI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17424EC0)
#define GJNCNBLBPHI__CTOR_OFFSET UNITYSDK_OFFSET(0x17424DB0)

inline static constexpr unsigned int GJNCNBLBPHI_TypeDefinitionIndex = 11519;

class GJNCNBLBPHI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BEPNHNGIMOM; // 0x10
	::NCHLLNIOFFG PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::NCHLLNIOFFG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NCHLLNIOFFG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GJNCNBLBPHI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNCNBLBPHI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GJNCNBLBPHI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNCNBLBPHI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* IDHGGBFFODK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNCNBLBPHI_IDHGGBFFODK_OFFSET))(this);
	}
};
