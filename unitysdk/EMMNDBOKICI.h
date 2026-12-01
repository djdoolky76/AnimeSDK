#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"

class IBHPDEAICGM;

#define EMMNDBOKICI_CJKJLLMHCJN_OFFSET UNITYSDK_OFFSET(0x20AD8F30)
#define EMMNDBOKICI__CTOR_OFFSET UNITYSDK_OFFSET(0x20AD8F20)

inline static constexpr unsigned int EMMNDBOKICI_TypeDefinitionIndex = 29717;

class EMMNDBOKICI : public ::BLDMLBBFJHO
{
public:
	::IBHPDEAICGM* MBELPMKDANK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMNDBOKICI__CTOR_OFFSET))(this);
	}

	::EMMNDBOKICI* CJKJLLMHCJN(::IBHPDEAICGM* GPPDGIMGGOG)
	{
		return ((::EMMNDBOKICI*(*)(::PVOID, ::IBHPDEAICGM*))((::PBYTE)hIl2Cpp + EMMNDBOKICI_CJKJLLMHCJN_OFFSET))(this, GPPDGIMGGOG);
	}
};
