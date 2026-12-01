#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EAJDGDJBGOG__CCTOR_OFFSET UNITYSDK_OFFSET(0x17088BF0)

inline static constexpr unsigned int EAJDGDJBGOG_TypeDefinitionIndex = 61342;

class EAJDGDJBGOG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PFKOLMFHDJJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EAJDGDJBGOG_TypeDefinitionIndex)->GetStaticField(0x55710);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EAJDGDJBGOG__CCTOR_OFFSET))();
	}
};
