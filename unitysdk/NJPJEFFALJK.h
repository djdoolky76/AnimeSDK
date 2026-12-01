#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDNBFNOCFDG;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NJPJEFFALJK_HJJEPHPHGGO_OFFSET UNITYSDK_OFFSET(0x17026790)
#define NJPJEFFALJK_LHFNDEFCNGD_OFFSET UNITYSDK_OFFSET(0x17026780)
#define NJPJEFFALJK_LIKJDJEPIEF_OFFSET UNITYSDK_OFFSET(0x17026760)
#define NJPJEFFALJK_MOIKNNCDHOP_OFFSET UNITYSDK_OFFSET(0x170267A0)
#define NJPJEFFALJK_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x17026770)
#define NJPJEFFALJK__CTOR_OFFSET UNITYSDK_OFFSET(0x17026720)

inline static constexpr unsigned int NJPJEFFALJK_TypeDefinitionIndex = 64082;

class NJPJEFFALJK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* _PKDCGGNABLL_k__BackingField; // 0x10
	::FDNBFNOCFDG* _DDEPLGMBOCE_k__BackingField; // 0x18
	::System::Int32 _EIDDBBINKBE_k__BackingField; // 0x20

	::System::Void _ctor(::FDNBFNOCFDG* NJDPFHLMKAP)
	{
		return ((::System::Void(*)(::PVOID, ::FDNBFNOCFDG*))((::PBYTE)hIl2Cpp + NJPJEFFALJK__CTOR_OFFSET))(this, NJDPFHLMKAP);
	}

	::System::Void LIKJDJEPIEF(::System::Collections::Generic::List_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NJPJEFFALJK_LIKJDJEPIEF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPJEFFALJK_PHLGLDBDAEB_OFFSET))(this);
	}

	::FDNBFNOCFDG* LHFNDEFCNGD()
	{
		return ((::FDNBFNOCFDG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPJEFFALJK_LHFNDEFCNGD_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HJJEPHPHGGO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPJEFFALJK_HJJEPHPHGGO_OFFSET))(this);
	}

	::System::Void MOIKNNCDHOP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJPJEFFALJK_MOIKNNCDHOP_OFFSET))(this, HNKPIJBBEMN);
	}
};
