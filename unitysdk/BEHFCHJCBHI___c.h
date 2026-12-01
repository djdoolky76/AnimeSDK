#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEHFCHJCBHI;

#define BEHFCHJCBHI___C_GHFGOCIKJMM_OFFSET UNITYSDK_OFFSET(0x21050390)
#define BEHFCHJCBHI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21050340)
#define BEHFCHJCBHI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x21050380)

inline static constexpr unsigned int BEHFCHJCBHI___c_TypeDefinitionIndex = 18850;

class BEHFCHJCBHI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BEHFCHJCBHI___c_TypeDefinitionIndex)->GetStaticField(0x8830);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BEHFCHJCBHI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHFCHJCBHI___C__CTOR_OFFSET))(this);
	}

	::BEHFCHJCBHI* GHFGOCIKJMM()
	{
		return ((::BEHFCHJCBHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHFCHJCBHI___C_GHFGOCIKJMM_OFFSET))(this);
	}
};
