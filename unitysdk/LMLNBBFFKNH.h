#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHGPKLNBKHK.h"
#include "unitysdk/System/Object.h"

#define LMLNBBFFKNH__CCTOR_OFFSET UNITYSDK_OFFSET(0x165621C0)

inline static constexpr unsigned int LMLNBBFFKNH_TypeDefinitionIndex = 73968;

class LMLNBBFFKNH : public ::System::Object
{
public:
	static ::Il2CppArray<::HHGPKLNBKHK>** StaticGet_DGGBEBLHPND()
	{
		return (::Il2CppArray<::HHGPKLNBKHK>**)Il2CppClass::FromTypeDefinitionIndex(LMLNBBFFKNH_TypeDefinitionIndex)->GetStaticField(0x34EF0);
	}
	static ::System::Int32* StaticGet_ABHHEICMLGP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LMLNBBFFKNH_TypeDefinitionIndex)->GetStaticField(0xB660);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMLNBBFFKNH__CCTOR_OFFSET))();
	}
};
