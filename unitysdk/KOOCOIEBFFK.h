#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KOOCOIEBFFK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1974C440)

inline static constexpr unsigned int KOOCOIEBFFK_TypeDefinitionIndex = 84218;

class KOOCOIEBFFK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MPGGNDFHKEG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KOOCOIEBFFK_TypeDefinitionIndex)->GetStaticField(0x3B200);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KOOCOIEBFFK__CCTOR_OFFSET))();
	}
};
