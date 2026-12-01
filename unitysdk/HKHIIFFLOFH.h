#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class IRenderElement; }

#define HKHIIFFLOFH_COMPARE_OFFSET UNITYSDK_OFFSET(0x20A43080)
#define HKHIIFFLOFH__CTOR_OFFSET UNITYSDK_OFFSET(0x20A42640)

inline static constexpr unsigned int HKHIIFFLOFH_TypeDefinitionIndex = 99044;

class HKHIIFFLOFH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHIIFFLOFH__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::Foundation::IRenderElement* CLNKAKKJGIA, ::Foundation::IRenderElement* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::Foundation::IRenderElement*, ::Foundation::IRenderElement*))((::PBYTE)hIl2Cpp + HKHIIFFLOFH_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
