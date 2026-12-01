#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLGAHPBMNL;
class DBDJPMJIBAN_PKDMMPPELOG;
class LMDIDKNJDJJ;

#define DBDJPMJIBAN_LIHJGIMFENB_ODDBHALBJBE_OFFSET UNITYSDK_OFFSET(0x142E3550)
#define DBDJPMJIBAN_LIHJGIMFENB__CTOR_OFFSET UNITYSDK_OFFSET(0x142E3540)

inline static constexpr unsigned int DBDJPMJIBAN_LIHJGIMFENB_TypeDefinitionIndex = 40076;

class DBDJPMJIBAN_LIHJGIMFENB : public ::System::Object
{
public:
	::CJLGAHPBMNL* IGMDHKIHEEI; // 0x10
	::DBDJPMJIBAN_PKDMMPPELOG* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_LIHJGIMFENB__CTOR_OFFSET))(this);
	}

	::System::Void ODDBHALBJBE(::System::Boolean IELOGFDHGBM, ::LMDIDKNJDJJ* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::LMDIDKNJDJJ*))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_LIHJGIMFENB_ODDBHALBJBE_OFFSET))(this, IELOGFDHGBM, KGJJFADDCOI);
	}
};
