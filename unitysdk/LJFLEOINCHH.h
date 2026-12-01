#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LJFLEOINCHH__CCTOR_OFFSET UNITYSDK_OFFSET(0x16908520)

inline static constexpr unsigned int LJFLEOINCHH_TypeDefinitionIndex = 84728;

class LJFLEOINCHH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BNBMLEIFEJG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LJFLEOINCHH_TypeDefinitionIndex)->GetStaticField(0x4B620);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJFLEOINCHH__CCTOR_OFFSET))();
	}
};
