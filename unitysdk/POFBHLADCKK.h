#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define POFBHLADCKK__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E86160)

inline static constexpr unsigned int POFBHLADCKK_TypeDefinitionIndex = 62215;

class POFBHLADCKK : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_KMDFFMIOELM()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(POFBHLADCKK_TypeDefinitionIndex)->GetStaticField(0xCF40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POFBHLADCKK__CCTOR_OFFSET))();
	}
};
