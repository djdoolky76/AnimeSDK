#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOIJLNBJPPL;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MFKCLIFKKLL_MAFDPICPGIO_GDLOPNDEOFG_OFFSET UNITYSDK_OFFSET(0x1772F530)
#define MFKCLIFKKLL_MAFDPICPGIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1772F4A0)

inline static constexpr unsigned int MFKCLIFKKLL_MAFDPICPGIO_TypeDefinitionIndex = 12322;

class MFKCLIFKKLL_MAFDPICPGIO : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::EOIJLNBJPPL*>*>* _DGPAMELDFMB_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCLIFKKLL_MAFDPICPGIO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::EOIJLNBJPPL*>*>* GDLOPNDEOFG()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::EOIJLNBJPPL*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCLIFKKLL_MAFDPICPGIO_GDLOPNDEOFG_OFFSET))(this);
	}
};
