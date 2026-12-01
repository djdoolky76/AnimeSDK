#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIDIEOAJPLO_HPDFPJNOBCL;
namespace MoleMole { class MonoBuffIcon; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JIDIEOAJPLO_OOHKNPPACGG_BCMAHGNFENI_OFFSET UNITYSDK_OFFSET(0x165CA3C0)
#define JIDIEOAJPLO_OOHKNPPACGG__CTOR_OFFSET UNITYSDK_OFFSET(0x165CA3B0)

inline static constexpr unsigned int JIDIEOAJPLO_OOHKNPPACGG_TypeDefinitionIndex = 82796;

class JIDIEOAJPLO_OOHKNPPACGG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::MoleMole::MonoBuffIcon*>*>* EFLDMFCPIEJ; // 0x10
	::JIDIEOAJPLO_HPDFPJNOBCL* JOKIHLJDNPP; // 0x18
	::System::Tuple_2<::System::Int32, ::MoleMole::MonoBuffIcon*>* NLIGAOIEMNM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO_OOHKNPPACGG__CTOR_OFFSET))(this);
	}

	::System::Void BCMAHGNFENI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO_OOHKNPPACGG_BCMAHGNFENI_OFFSET))(this);
	}
};
