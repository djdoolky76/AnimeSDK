#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EC477090067A8AAD_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0x674F540)
#define EC477090067A8AAD_FB2A41C244539A31_OFFSET UNITYSDK_OFFSET(0x674F600)

inline static constexpr unsigned int EC477090067A8AAD_TypeDefinitionIndex = 31407;

class EC477090067A8AAD : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_AD9C5A2C0BCF0E50()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EC477090067A8AAD_TypeDefinitionIndex)->GetStaticField(0x96B0, 1);
	}
	static ::System::Int32* StaticGet_E7326B5DE965A59D()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EC477090067A8AAD_TypeDefinitionIndex)->GetStaticField(0x96B4, 1);
	}

	static ::System::Void EC8C9CAE95A39D1E(::System::Int32 AC7AA43CBAEE0838)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + EC477090067A8AAD_EC8C9CAE95A39D1E_OFFSET))(AC7AA43CBAEE0838);
	}

	static ::System::Boolean FB2A41C244539A31(::System::Int32 F3B9A68A76A1D71C)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + EC477090067A8AAD_FB2A41C244539A31_OFFSET))(F3B9A68A76A1D71C);
	}
};
