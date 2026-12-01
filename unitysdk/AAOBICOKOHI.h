#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AAOBICOKOHI__CCTOR_OFFSET UNITYSDK_OFFSET(0x19916AC0)

inline static constexpr unsigned int AAOBICOKOHI_TypeDefinitionIndex = 44693;

class AAOBICOKOHI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FCHPMJEADEP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AAOBICOKOHI_TypeDefinitionIndex)->GetStaticField(0x55570);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAOBICOKOHI__CCTOR_OFFSET))();
	}
};
