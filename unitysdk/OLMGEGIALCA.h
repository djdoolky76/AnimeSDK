#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;

#define OLMGEGIALCA_MMELHMFAOJP_OFFSET UNITYSDK_OFFSET(0x1503FED0)
#define OLMGEGIALCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1503FEC0)

inline static constexpr unsigned int OLMGEGIALCA_TypeDefinitionIndex = 79493;

class OLMGEGIALCA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMGEGIALCA__CTOR_OFFSET))(this);
	}

	static ::System::Int32 MMELHMFAOJP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Int32(*)(::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + OLMGEGIALCA_MMELHMFAOJP_OFFSET))(FPDFGFEMICH);
	}
};
