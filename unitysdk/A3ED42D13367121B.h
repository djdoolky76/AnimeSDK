#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define A3ED42D13367121B__CCTOR_OFFSET UNITYSDK_OFFSET(0xD53B080)

inline static constexpr unsigned int A3ED42D13367121B_TypeDefinitionIndex = 19017;

class A3ED42D13367121B : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_F86CC1FF2B39F0C6()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(A3ED42D13367121B_TypeDefinitionIndex)->GetStaticField(0x6858, 2);
	}
	// static const ::System::Int32 B2DAC8EFC7A8EA6B = 0x40000000; // 0x0
	// static const ::System::Int32 F89992DD6F1A035B = 0x900; // 0x0
	// static const ::System::Int32 B6DF98A3BD103860 = 0x40000900; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A3ED42D13367121B__CCTOR_OFFSET))();
	}
};
