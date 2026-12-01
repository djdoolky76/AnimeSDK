#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMBBFOBPOCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x197414A0)

inline static constexpr unsigned int KMBBFOBPOCE_TypeDefinitionIndex = 52066;

class KMBBFOBPOCE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NDIGGHDBOKN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KMBBFOBPOCE_TypeDefinitionIndex)->GetStaticField(0x3B1D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMBBFOBPOCE__CCTOR_OFFSET))();
	}
};
