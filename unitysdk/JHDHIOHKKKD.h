#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class IRenderElement; }

#define JHDHIOHKKKD_COMPARE_OFFSET UNITYSDK_OFFSET(0x20643BC0)
#define JHDHIOHKKKD__CTOR_OFFSET UNITYSDK_OFFSET(0x20643DB0)

inline static constexpr unsigned int JHDHIOHKKKD_TypeDefinitionIndex = 98874;

class JHDHIOHKKKD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDHIOHKKKD__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::Foundation::IRenderElement* CLNKAKKJGIA, ::Foundation::IRenderElement* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::Foundation::IRenderElement*, ::Foundation::IRenderElement*))((::PBYTE)hIl2Cpp + JHDHIOHKKKD_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
