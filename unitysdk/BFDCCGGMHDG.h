#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BFDCCGGMHDG_COMPARE_OFFSET UNITYSDK_OFFSET(0x1CEB4660)
#define BFDCCGGMHDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEB4810)

inline static constexpr unsigned int BFDCCGGMHDG_TypeDefinitionIndex = 50381;

class BFDCCGGMHDG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFDCCGGMHDG__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::System::Object* CLNKAKKJGIA, ::System::Object* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + BFDCCGGMHDG_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
