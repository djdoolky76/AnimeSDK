#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BIPIFEPMKPM_NHCAANLOPFG_DGEGHEJDJOJ_OFFSET UNITYSDK_OFFSET(0x17FDE8F0)
#define BIPIFEPMKPM_NHCAANLOPFG__CTOR_OFFSET UNITYSDK_OFFSET(0x17FDE8E0)

inline static constexpr unsigned int BIPIFEPMKPM_NHCAANLOPFG_TypeDefinitionIndex = 63536;

class BIPIFEPMKPM_NHCAANLOPFG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* BNJJCBIIKEJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_NHCAANLOPFG__CTOR_OFFSET))(this);
	}

	::System::Void DGEGHEJDJOJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_NHCAANLOPFG_DGEGHEJDJOJ_OFFSET))(this);
	}
};
