#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FMELJDKNABO_FMCEDFKMHGI_OFFSET UNITYSDK_OFFSET(0x17EDDB40)
#define FMELJDKNABO_JDABEGFBJHJ_OFFSET UNITYSDK_OFFSET(0x17EDDCD0)
#define FMELJDKNABO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17EDDB00)

inline static constexpr unsigned int FMELJDKNABO_TypeDefinitionIndex = 46168;

class FMELJDKNABO : public ::System::Object
{
public:
	static ::System::String** StaticGet_IDEGDLPKFIO()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FMELJDKNABO_TypeDefinitionIndex)->GetStaticField(0x42890);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMELJDKNABO__CCTOR_OFFSET))();
	}

	static ::System::Int32 FMCEDFKMHGI()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FMELJDKNABO_FMCEDFKMHGI_OFFSET))();
	}

	static ::System::Int32 JDABEGFBJHJ(::System::Int32 JDJHONKJOHM)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + FMELJDKNABO_JDABEGFBJHJ_OFFSET))(JDJHONKJOHM);
	}
};
