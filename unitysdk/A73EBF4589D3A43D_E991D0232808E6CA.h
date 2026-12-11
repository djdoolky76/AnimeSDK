#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A73EBF4589D3A43D;
namespace System { class Delegate; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }

#define A73EBF4589D3A43D_E991D0232808E6CA_E54BF1A17BB7552B_OFFSET UNITYSDK_OFFSET(0x1456FA50)
#define A73EBF4589D3A43D_E991D0232808E6CA__CTOR_OFFSET UNITYSDK_OFFSET(0x1456D270)

inline static constexpr unsigned int A73EBF4589D3A43D_E991D0232808E6CA_TypeDefinitionIndex = 54792;

class A73EBF4589D3A43D_E991D0232808E6CA : public ::System::Object
{
public:
	::System::Reflection::MethodInfo* A1A8339E5121F96D; // 0x10
	::System::Type* B11D970AFBCCCF18; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A73EBF4589D3A43D_E991D0232808E6CA__CTOR_OFFSET))(this);
	}

	::System::Delegate* E54BF1A17BB7552B(::A73EBF4589D3A43D* F5D7781158A347AA)
	{
		return ((::System::Delegate*(*)(::PVOID, ::A73EBF4589D3A43D*))((::PBYTE)hIl2Cpp + A73EBF4589D3A43D_E991D0232808E6CA_E54BF1A17BB7552B_OFFSET))(this, F5D7781158A347AA);
	}
};
