#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBOIPEBEGEN;
class MIJBMHLIKBA;
namespace System { class Action; }

#define IBOIPEBEGEN_DIKIBHIHMBN_JJOJFGBOFGN_OFFSET UNITYSDK_OFFSET(0x11B9E200)
#define IBOIPEBEGEN_DIKIBHIHMBN__CTOR_OFFSET UNITYSDK_OFFSET(0x11B9E1F0)

inline static constexpr unsigned int IBOIPEBEGEN_DIKIBHIHMBN_TypeDefinitionIndex = 66561;

class IBOIPEBEGEN_DIKIBHIHMBN : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::IBOIPEBEGEN* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOIPEBEGEN_DIKIBHIHMBN__CTOR_OFFSET))(this);
	}

	::System::Void JJOJFGBOFGN(::MIJBMHLIKBA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MIJBMHLIKBA*))((::PBYTE)hIl2Cpp + IBOIPEBEGEN_DIKIBHIHMBN_JJOJFGBOFGN_OFFSET))(this, KGJJFADDCOI);
	}
};
