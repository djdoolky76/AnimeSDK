#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NCOBIOALOLJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x16FFC070)

inline static constexpr unsigned int NCOBIOALOLJ_TypeDefinitionIndex = 45835;

class NCOBIOALOLJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MGOICJMBCAC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NCOBIOALOLJ_TypeDefinitionIndex)->GetStaticField(0x427D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCOBIOALOLJ__CCTOR_OFFSET))();
	}
};
