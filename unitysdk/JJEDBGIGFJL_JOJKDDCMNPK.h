#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Tuple_2.h"

class ILBINHDEDHC;
class JJEDBGIGFJL;

#define JJEDBGIGFJL_JOJKDDCMNPK_MHMJAHIGEHJ_OFFSET UNITYSDK_OFFSET(0x1471DB10)
#define JJEDBGIGFJL_JOJKDDCMNPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1471DB00)

inline static constexpr unsigned int JJEDBGIGFJL_JOJKDDCMNPK_TypeDefinitionIndex = 87001;

class JJEDBGIGFJL_JOJKDDCMNPK : public ::System::Object
{
public:
	::JJEDBGIGFJL* FNBOEMNMCMG; // 0x10
	::ILBINHDEDHC* FAKOBNJCFFK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_JOJKDDCMNPK__CTOR_OFFSET))(this);
	}

	::Foundation::Tuple_2<::System::Int32, ::System::Single> MHMJAHIGEHJ()
	{
		return ((::Foundation::Tuple_2<::System::Int32, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_JOJKDDCMNPK_MHMJAHIGEHJ_OFFSET))(this);
	}
};
