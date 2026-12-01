#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ELDHFFDNHLC__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A45070)

inline static constexpr unsigned int ELDHFFDNHLC_TypeDefinitionIndex = 63629;

class ELDHFFDNHLC : public ::System::Object
{
public:
	static ::System::String** StaticGet_OCBJBEEOHHP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ELDHFFDNHLC_TypeDefinitionIndex)->GetStaticField(0x40D00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELDHFFDNHLC__CCTOR_OFFSET))();
	}
};
