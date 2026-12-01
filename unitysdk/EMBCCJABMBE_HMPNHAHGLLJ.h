#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMBCCJABMBE;
class OFIKNGFFHBL;

#define EMBCCJABMBE_HMPNHAHGLLJ_DBNCAIFGKLH_OFFSET UNITYSDK_OFFSET(0x17196CC0)
#define EMBCCJABMBE_HMPNHAHGLLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17196CB0)

inline static constexpr unsigned int EMBCCJABMBE_HMPNHAHGLLJ_TypeDefinitionIndex = 91366;

class EMBCCJABMBE_HMPNHAHGLLJ : public ::System::Object
{
public:
	::EMBCCJABMBE* FNBOEMNMCMG; // 0x10
	::OFIKNGFFHBL* IGDADEKCFMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_HMPNHAHGLLJ__CTOR_OFFSET))(this);
	}

	::System::Void DBNCAIFGKLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_HMPNHAHGLLJ_DBNCAIFGKLH_OFFSET))(this);
	}
};
