#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Diagnostics { class Stopwatch; }

#define FEIFDFJMMDC_CFHIIJIDHFB_OFFSET UNITYSDK_OFFSET(0x1BB0EDB0)
#define FEIFDFJMMDC_FIGCPGCGAMD_OFFSET UNITYSDK_OFFSET(0x1BB0EDD0)
#define FEIFDFJMMDC_LGEFLHIGHFI_OFFSET UNITYSDK_OFFSET(0x1BB0EDC0)
#define FEIFDFJMMDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB0ED60)

inline static constexpr unsigned int FEIFDFJMMDC_TypeDefinitionIndex = 73161;

class FEIFDFJMMDC : public ::System::Object
{
public:
	::System::Diagnostics::Stopwatch* FCKLODOGMLO; // 0x10
	::System::Int64 _LPFDIMHFLPA_k__BackingField; // 0x18

	::System::Void _ctor(::System::Int64 GGGMPCELBOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + FEIFDFJMMDC__CTOR_OFFSET))(this, GGGMPCELBOM);
	}

	::System::Int64 CFHIIJIDHFB()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + FEIFDFJMMDC_CFHIIJIDHFB_OFFSET))(this);
	}

	::System::Void LGEFLHIGHFI(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + FEIFDFJMMDC_LGEFLHIGHFI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FIGCPGCGAMD(::System::Collections::Generic::Queue_1<::System::Action*>* DLFAPGEGNCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Queue_1<::System::Action*>*))((::PBYTE)hIl2Cpp + FEIFDFJMMDC_FIGCPGCGAMD_OFFSET))(this, DLFAPGEGNCI);
	}
};
