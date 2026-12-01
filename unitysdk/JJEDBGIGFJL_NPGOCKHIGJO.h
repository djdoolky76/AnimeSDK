#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Tuple_2.h"

class ILBINHDEDHC;
class JJEDBGIGFJL;

#define JJEDBGIGFJL_NPGOCKHIGJO_ECCNILBPIBF_OFFSET UNITYSDK_OFFSET(0x16B535C0)
#define JJEDBGIGFJL_NPGOCKHIGJO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B535B0)

inline static constexpr unsigned int JJEDBGIGFJL_NPGOCKHIGJO_TypeDefinitionIndex = 86999;

class JJEDBGIGFJL_NPGOCKHIGJO : public ::System::Object
{
public:
	::JJEDBGIGFJL* FNBOEMNMCMG; // 0x10
	::ILBINHDEDHC* FAKOBNJCFFK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_NPGOCKHIGJO__CTOR_OFFSET))(this);
	}

	::Foundation::Tuple_2<::System::Int32, ::System::Single> ECCNILBPIBF()
	{
		return ((::Foundation::Tuple_2<::System::Int32, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_NPGOCKHIGJO_ECCNILBPIBF_OFFSET))(this);
	}
};
