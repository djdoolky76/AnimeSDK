#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OJCDJJECEME__CCTOR_OFFSET UNITYSDK_OFFSET(0x143E0F10)

inline static constexpr unsigned int OJCDJJECEME_TypeDefinitionIndex = 72891;

class OJCDJJECEME : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MLDGCHEIPJA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OJCDJJECEME_TypeDefinitionIndex)->GetStaticField(0x54930);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJCDJJECEME__CCTOR_OFFSET))();
	}
};
