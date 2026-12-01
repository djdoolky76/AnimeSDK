#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FDEGHLJMFDL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BB07CC0)

inline static constexpr unsigned int FDEGHLJMFDL_TypeDefinitionIndex = 69316;

class FDEGHLJMFDL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HPPMJDDOFBL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FDEGHLJMFDL_TypeDefinitionIndex)->GetStaticField(0x3A5E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDEGHLJMFDL__CCTOR_OFFSET))();
	}
};
