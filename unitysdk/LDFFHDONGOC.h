#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COCIEGOBGPH.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LDFFHDONGOC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x183BCCA0)
#define LDFFHDONGOC__CTOR_OFFSET UNITYSDK_OFFSET(0x183BCB10)

inline static constexpr unsigned int LDFFHDONGOC_TypeDefinitionIndex = 46219;

class LDFFHDONGOC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::COCIEGOBGPH>* ODJPMFOAOBJ; // 0x10
	::System::Collections::Generic::List_1<::System::Boolean>* OOJFPJFFLJI; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* EGCPDMODIEG; // 0x20
	::System::Collections::Generic::List_1<::System::Single>* CNMCPDLBIKH; // 0x28
	::System::Collections::Generic::List_1<::System::Single>* OOPLMFMNILG; // 0x30
	::System::Int32 BAEIMGOGEBP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDFFHDONGOC__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDFFHDONGOC_OCBKAGJIFII_OFFSET))(this);
	}
};
