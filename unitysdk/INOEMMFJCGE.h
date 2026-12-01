#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define INOEMMFJCGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x160B78D0)

inline static constexpr unsigned int INOEMMFJCGE_TypeDefinitionIndex = 76946;

class INOEMMFJCGE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IOGBMICGMOL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(INOEMMFJCGE_TypeDefinitionIndex)->GetStaticField(0x44060);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INOEMMFJCGE__CCTOR_OFFSET))();
	}
};
