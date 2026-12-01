#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MINHDPJAMMK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1276D130)

inline static constexpr unsigned int MINHDPJAMMK_TypeDefinitionIndex = 92492;

class MINHDPJAMMK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BMPLGIFIOEB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MINHDPJAMMK_TypeDefinitionIndex)->GetStaticField(0x3B740);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MINHDPJAMMK__CCTOR_OFFSET))();
	}
};
