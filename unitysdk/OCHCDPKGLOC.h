#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class MMCOELJBFKH;
class NCADIOKJGCI;
namespace Share { class CRandom; }
namespace Share { template <typename T> class CWeightList_1; }

#define OCHCDPKGLOC_ADJDOOOKBEK_OFFSET UNITYSDK_OFFSET(0x1EB3F7F0)
#define OCHCDPKGLOC_CCHGBFECNOP_1_OFFSET UNITYSDK_OFFSET(0x1EB3F670)
#define OCHCDPKGLOC_CCHGBFECNOP_OFFSET UNITYSDK_OFFSET(0x1EB3F610)
#define OCHCDPKGLOC_EBMDIJCKDPC_OFFSET UNITYSDK_OFFSET(0x1EB3F5F0)
#define OCHCDPKGLOC_ECPAFCFPNIJ_OFFSET UNITYSDK_OFFSET(0x1EB3F600)
#define OCHCDPKGLOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3F590)

inline static constexpr unsigned int OCHCDPKGLOC_TypeDefinitionIndex = 9477;

class OCHCDPKGLOC : public ::System::Object
{
public:
	::Share::CWeightList_1<::MMCOELJBFKH*>* _ELGPLGFJPKC_k__BackingField; // 0x10
	::System::Int32 _KBCHHBCAOAD_k__BackingField; // 0x18
	::System::Int32 _JLMBKGOHBIB_k__BackingField; // 0x1C

	::System::Void _ctor(::System::Int32 DFGHIDFNFDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OCHCDPKGLOC__CTOR_OFFSET))(this, DFGHIDFNFDO);
	}

	::System::Int32 EBMDIJCKDPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHCDPKGLOC_EBMDIJCKDPC_OFFSET))(this);
	}

	::Share::CWeightList_1<::MMCOELJBFKH*>* ECPAFCFPNIJ()
	{
		return ((::Share::CWeightList_1<::MMCOELJBFKH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHCDPKGLOC_ECPAFCFPNIJ_OFFSET))(this);
	}

	::System::Boolean CCHGBFECNOP(::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>& ANBKKCJHAOM, ::Share::CRandom* OENJEOGCGKO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>&, ::Share::CRandom*))((::PBYTE)hIl2Cpp + OCHCDPKGLOC_CCHGBFECNOP_OFFSET))(this, ANBKKCJHAOM, OENJEOGCGKO);
	}

	::System::Void ADJDOOOKBEK(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OCHCDPKGLOC_ADJDOOOKBEK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean CCHGBFECNOP_1(::NCADIOKJGCI*& IBJNAKHPBKD, ::System::Int32& LGCALNHPFJA, ::Share::CRandom* OENJEOGCGKO)
	{
		return ((::System::Boolean(*)(::PVOID, ::NCADIOKJGCI*&, ::System::Int32&, ::Share::CRandom*))((::PBYTE)hIl2Cpp + OCHCDPKGLOC_CCHGBFECNOP_1_OFFSET))(this, IBJNAKHPBKD, LGCALNHPFJA, OENJEOGCGKO);
	}
};
