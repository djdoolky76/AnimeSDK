#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GLCMEFJPMEC__CTOR_OFFSET UNITYSDK_OFFSET(0x13B9C560)

inline static constexpr unsigned int GLCMEFJPMEC_TypeDefinitionIndex = 77812;

class GLCMEFJPMEC : public ::System::Object
{
public:
	::System::Int32 MIIDIAJODEN; // 0x10
	::System::Single PNLMIHOBEOM; // 0x14
	::System::Single FHHEPDNFHGJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCMEFJPMEC__CTOR_OFFSET))(this);
	}
};
