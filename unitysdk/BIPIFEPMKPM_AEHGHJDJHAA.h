#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BIPIFEPMKPM_AEHGHJDJHAA_AIABIFKHEMF_OFFSET UNITYSDK_OFFSET(0x16A83310)
#define BIPIFEPMKPM_AEHGHJDJHAA__CTOR_OFFSET UNITYSDK_OFFSET(0x16A83300)

inline static constexpr unsigned int BIPIFEPMKPM_AEHGHJDJHAA_TypeDefinitionIndex = 63548;

class BIPIFEPMKPM_AEHGHJDJHAA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* NEKIBNPPKCH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_AEHGHJDJHAA__CTOR_OFFSET))(this);
	}

	::System::Void AIABIFKHEMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_AEHGHJDJHAA_AIABIFKHEMF_OFFSET))(this);
	}
};
