#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCADIOKJGCI;
namespace System { class String; }

#define KPIHLBJIDHH_GGKFADIKBKH_ANPEFPMJMEP_OFFSET UNITYSDK_OFFSET(0x15B8A3C0)
#define KPIHLBJIDHH_GGKFADIKBKH__CTOR_OFFSET UNITYSDK_OFFSET(0x15B8A3B0)

inline static constexpr unsigned int KPIHLBJIDHH_GGKFADIKBKH_TypeDefinitionIndex = 78619;

class KPIHLBJIDHH_GGKFADIKBKH : public ::System::Object
{
public:
	::NCADIOKJGCI* CFMMMFNMFKC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPIHLBJIDHH_GGKFADIKBKH__CTOR_OFFSET))(this);
	}

	::System::String* ANPEFPMJMEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPIHLBJIDHH_GGKFADIKBKH_ANPEFPMJMEP_OFFSET))(this);
	}
};
