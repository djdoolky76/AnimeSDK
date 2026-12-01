#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LCNOKPIKJGM;
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define LCNOKPIKJGM_JDKNLJJNEAH_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x13F2AD50)
#define LCNOKPIKJGM_JDKNLJJNEAH_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x13F2AC80)
#define LCNOKPIKJGM_JDKNLJJNEAH__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F2ABB0)

inline static constexpr unsigned int LCNOKPIKJGM_JDKNLJJNEAH_TypeDefinitionIndex = 62899;

class LCNOKPIKJGM_JDKNLJJNEAH : public ::System::Object
{
public:
	static ::System::Collections::Generic::Stack_1<::LCNOKPIKJGM*>** StaticGet_AMABFACICGN()
	{
		return (::System::Collections::Generic::Stack_1<::LCNOKPIKJGM*>**)Il2CppClass::FromTypeDefinitionIndex(LCNOKPIKJGM_JDKNLJJNEAH_TypeDefinitionIndex)->GetStaticField(0x53370);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCNOKPIKJGM_JDKNLJJNEAH__CCTOR_OFFSET))();
	}

	static ::System::Void FOLMBAAKEGP(::LCNOKPIKJGM* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_JDKNLJJNEAH_FOLMBAAKEGP_OFFSET))(FANKJIKKAJJ);
	}

	static ::LCNOKPIKJGM* FMPEKGHEDAM()
	{
		return ((::LCNOKPIKJGM*(*)())((::PBYTE)hIl2Cpp + LCNOKPIKJGM_JDKNLJJNEAH_FMPEKGHEDAM_OFFSET))();
	}
};
