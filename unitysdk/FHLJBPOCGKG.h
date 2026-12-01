#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIEDECEKGDE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FHLJBPOCGKG_DCGPIJAKJJL_OFFSET UNITYSDK_OFFSET(0x19362340)
#define FHLJBPOCGKG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19362610)
#define FHLJBPOCGKG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19362330)
#define FHLJBPOCGKG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19362700)
#define FHLJBPOCGKG__CTOR_OFFSET UNITYSDK_OFFSET(0x19362320)

inline static constexpr unsigned int FHLJBPOCGKG_TypeDefinitionIndex = 10939;

class FHLJBPOCGKG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* DBBPBFKCHMH; // 0x18
	::JIEDECEKGDE PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::JIEDECEKGDE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JIEDECEKGDE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FHLJBPOCGKG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FHLJBPOCGKG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DCGPIJAKJJL()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLJBPOCGKG_DCGPIJAKJJL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLJBPOCGKG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLJBPOCGKG_LHFANFEPJHL_OFFSET))(this);
	}
};
