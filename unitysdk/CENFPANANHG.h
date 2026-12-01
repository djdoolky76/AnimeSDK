#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAIMDEDKGML.h"

class DOPNKNAIBBA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CENFPANANHG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1424CB10)
#define CENFPANANHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1424CB00)

inline static constexpr unsigned int CENFPANANHG_TypeDefinitionIndex = 63943;

class CENFPANANHG : public ::HAIMDEDKGML
{
public:
	::System::String* IIMMEKNPJEL; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* AIGPONFKOEK; // 0x30
	::System::Single KFOEJAMBILM; // 0x38
	::System::Int32 KJHGAEHKFFI; // 0x3C
	::System::Int32 AAPJHFDLMKG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CENFPANANHG__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::DOPNKNAIBBA* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::DOPNKNAIBBA*))((::PBYTE)hIl2Cpp + CENFPANANHG_KBMCCJFGBFI_OFFSET))(this, PHHDCIKMJBO);
	}
};
