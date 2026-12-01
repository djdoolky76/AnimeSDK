#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NBGIGMBFOML__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FB61F0)

inline static constexpr unsigned int NBGIGMBFOML_TypeDefinitionIndex = 88304;

class NBGIGMBFOML : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DBHFILBOBJB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NBGIGMBFOML_TypeDefinitionIndex)->GetStaticField(0x546F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBGIGMBFOML__CCTOR_OFFSET))();
	}
};
