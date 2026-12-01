#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOHMPMFPIDN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OAHOHKCLGEC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D25AB60)
#define OAHOHKCLGEC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D25AF20)
#define OAHOHKCLGEC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D25AF30)
#define OAHOHKCLGEC_MLIPECLMHIE_OFFSET UNITYSDK_OFFSET(0x1D25AC50)
#define OAHOHKCLGEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D25AB50)

inline static constexpr unsigned int OAHOHKCLGEC_TypeDefinitionIndex = 16218;

class OAHOHKCLGEC : public ::System::Object
{
public:
	::IOHMPMFPIDN PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* IDGMGHGMEPH; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::IOHMPMFPIDN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IOHMPMFPIDN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OAHOHKCLGEC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAHOHKCLGEC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MLIPECLMHIE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAHOHKCLGEC_MLIPECLMHIE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OAHOHKCLGEC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OAHOHKCLGEC_LHFANFEPJHL_OFFSET))(this);
	}
};
