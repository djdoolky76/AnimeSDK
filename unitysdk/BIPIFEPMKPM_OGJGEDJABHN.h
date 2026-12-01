#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BIPIFEPMKPM_OGJGEDJABHN_DIIJKGGANLK_OFFSET UNITYSDK_OFFSET(0x14214910)
#define BIPIFEPMKPM_OGJGEDJABHN_PALENCOCMJB_OFFSET UNITYSDK_OFFSET(0x142145A0)
#define BIPIFEPMKPM_OGJGEDJABHN__CTOR_OFFSET UNITYSDK_OFFSET(0x14211980)

inline static constexpr unsigned int BIPIFEPMKPM_OGJGEDJABHN_TypeDefinitionIndex = 63547;

class BIPIFEPMKPM_OGJGEDJABHN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* HLFHIDNNCEN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_OGJGEDJABHN__CTOR_OFFSET))(this);
	}

	::System::Void PALENCOCMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_OGJGEDJABHN_PALENCOCMJB_OFFSET))(this);
	}

	::System::Void DIIJKGGANLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_OGJGEDJABHN_DIIJKGGANLK_OFFSET))(this);
	}
};
