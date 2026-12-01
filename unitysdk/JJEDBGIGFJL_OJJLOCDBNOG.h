#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ILBINHDEDHC;
class JJEDBGIGFJL;

#define JJEDBGIGFJL_OJJLOCDBNOG_AMMKIIDGHDN_OFFSET UNITYSDK_OFFSET(0x1C921E00)
#define JJEDBGIGFJL_OJJLOCDBNOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C921DF0)

inline static constexpr unsigned int JJEDBGIGFJL_OJJLOCDBNOG_TypeDefinitionIndex = 87002;

class JJEDBGIGFJL_OJJLOCDBNOG : public ::System::Object
{
public:
	::ILBINHDEDHC* FAKOBNJCFFK; // 0x10
	::JJEDBGIGFJL* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_OJJLOCDBNOG__CTOR_OFFSET))(this);
	}

	::System::Int32 AMMKIIDGHDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_OJJLOCDBNOG_AMMKIIDGHDN_OFFSET))(this);
	}
};
