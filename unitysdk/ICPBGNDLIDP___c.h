#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AEBCPMNIGIE;

#define ICPBGNDLIDP___C_OOOEEGONBBA_OFFSET UNITYSDK_OFFSET(0x16996420)
#define ICPBGNDLIDP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x169963D0)
#define ICPBGNDLIDP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16996410)

inline static constexpr unsigned int ICPBGNDLIDP___c_TypeDefinitionIndex = 63725;

class ICPBGNDLIDP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ICPBGNDLIDP___c_TypeDefinitionIndex)->GetStaticField(0x34090);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICPBGNDLIDP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPBGNDLIDP___C__CTOR_OFFSET))(this);
	}

	::System::Boolean OOOEEGONBBA(::AEBCPMNIGIE* ECBMHIJAHHI)
	{
		return ((::System::Boolean(*)(::PVOID, ::AEBCPMNIGIE*))((::PBYTE)hIl2Cpp + ICPBGNDLIDP___C_OOOEEGONBBA_OFFSET))(this, ECBMHIJAHHI);
	}
};
