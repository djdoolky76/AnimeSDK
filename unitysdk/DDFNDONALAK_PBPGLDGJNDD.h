#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define DDFNDONALAK_PBPGLDGJNDD_HBPHNLEBOKF_OFFSET UNITYSDK_OFFSET(0x19A09840)
#define DDFNDONALAK_PBPGLDGJNDD__CTOR_OFFSET UNITYSDK_OFFSET(0x19A09830)

inline static constexpr unsigned int DDFNDONALAK_PBPGLDGJNDD_TypeDefinitionIndex = 74581;

class DDFNDONALAK_PBPGLDGJNDD : public ::System::Object
{
public:
	::System::Int32 LHNAIMIBJED; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFNDONALAK_PBPGLDGJNDD__CTOR_OFFSET))(this);
	}

	::System::String* HBPHNLEBOKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFNDONALAK_PBPGLDGJNDD_HBPHNLEBOKF_OFFSET))(this);
	}
};
