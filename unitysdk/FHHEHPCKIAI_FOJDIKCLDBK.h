#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FHHEHPCKIAI_ILCFKPJBIMK;
namespace System { class String; }

#define FHHEHPCKIAI_FOJDIKCLDBK_OCCMJGCOJGF_OFFSET UNITYSDK_OFFSET(0x184DC740)
#define FHHEHPCKIAI_FOJDIKCLDBK__CTOR_OFFSET UNITYSDK_OFFSET(0x184DC730)

inline static constexpr unsigned int FHHEHPCKIAI_FOJDIKCLDBK_TypeDefinitionIndex = 95157;

class FHHEHPCKIAI_FOJDIKCLDBK : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10
	::FHHEHPCKIAI_ILCFKPJBIMK* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_FOJDIKCLDBK__CTOR_OFFSET))(this);
	}

	::System::Void OCCMJGCOJGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_FOJDIKCLDBK_OCCMJGCOJGF_OFFSET))(this);
	}
};
