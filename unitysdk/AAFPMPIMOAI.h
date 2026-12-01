#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AAFPMPIMOAI__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A5B820)

inline static constexpr unsigned int AAFPMPIMOAI_TypeDefinitionIndex = 39293;

class AAFPMPIMOAI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DCCBAEFCGCC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AAFPMPIMOAI_TypeDefinitionIndex)->GetStaticField(0x54AE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAFPMPIMOAI__CCTOR_OFFSET))();
	}
};
