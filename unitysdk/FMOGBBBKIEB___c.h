#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FMOGBBBKIEB;

#define FMOGBBBKIEB___C_PNGCFJOKHNE_OFFSET UNITYSDK_OFFSET(0x2113DEE0)
#define FMOGBBBKIEB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x2113DE90)
#define FMOGBBBKIEB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x2113DED0)

inline static constexpr unsigned int FMOGBBBKIEB___c_TypeDefinitionIndex = 18855;

class FMOGBBBKIEB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FMOGBBBKIEB___c_TypeDefinitionIndex)->GetStaticField(0x8560);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMOGBBBKIEB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMOGBBBKIEB___C__CTOR_OFFSET))(this);
	}

	::FMOGBBBKIEB* PNGCFJOKHNE()
	{
		return ((::FMOGBBBKIEB*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMOGBBBKIEB___C_PNGCFJOKHNE_OFFSET))(this);
	}
};
