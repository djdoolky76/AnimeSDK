#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class POLNPGDIIPN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POLNPGDIIPN_LGDEMPKADGK_NAJFOCAHDCH_OFFSET UNITYSDK_OFFSET(0x1313C310)
#define POLNPGDIIPN_LGDEMPKADGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1313C300)

inline static constexpr unsigned int POLNPGDIIPN_LGDEMPKADGK_TypeDefinitionIndex = 86608;

class POLNPGDIIPN_LGDEMPKADGK : public ::System::Object
{
public:
	::POLNPGDIIPN* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* BIKHFCJDMPH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_LGDEMPKADGK__CTOR_OFFSET))(this);
	}

	::System::Void NAJFOCAHDCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_LGDEMPKADGK_NAJFOCAHDCH_OFFSET))(this);
	}
};
