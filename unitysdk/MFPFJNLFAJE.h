#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MFPFJNLFAJE__CCTOR_OFFSET UNITYSDK_OFFSET(0x16309C60)

inline static constexpr unsigned int MFPFJNLFAJE_TypeDefinitionIndex = 65299;

class MFPFJNLFAJE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GBEEAAIIHDO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MFPFJNLFAJE_TypeDefinitionIndex)->GetStaticField(0x351D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFPFJNLFAJE__CCTOR_OFFSET))();
	}
};
