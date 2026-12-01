#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOLCPGGOONF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CADPCCKIDED_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17AD9AB0)
#define CADPCCKIDED_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17AD9BB0)
#define CADPCCKIDED_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17AD9BA0)
#define CADPCCKIDED_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x17AD9BC0)
#define CADPCCKIDED__CTOR_OFFSET UNITYSDK_OFFSET(0x17AD9AA0)

inline static constexpr unsigned int CADPCCKIDED_TypeDefinitionIndex = 16384;

class CADPCCKIDED : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KOLCPGGOONF PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* LKJJEMKKLOF; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::KOLCPGGOONF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KOLCPGGOONF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CADPCCKIDED__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADPCCKIDED_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CADPCCKIDED_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CADPCCKIDED_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MOGHOMGBNFN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CADPCCKIDED_MOGHOMGBNFN_OFFSET))(this);
	}
};
