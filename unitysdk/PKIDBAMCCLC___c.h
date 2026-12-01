#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PKIDBAMCCLC;

#define PKIDBAMCCLC___C_EEKMMAHBOFJ_OFFSET UNITYSDK_OFFSET(0x20EA4530)
#define PKIDBAMCCLC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20EA44E0)
#define PKIDBAMCCLC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20EA4520)

inline static constexpr unsigned int PKIDBAMCCLC___c_TypeDefinitionIndex = 18819;

class PKIDBAMCCLC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PKIDBAMCCLC___c_TypeDefinitionIndex)->GetStaticField(0x85A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKIDBAMCCLC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIDBAMCCLC___C__CTOR_OFFSET))(this);
	}

	::PKIDBAMCCLC* EEKMMAHBOFJ()
	{
		return ((::PKIDBAMCCLC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIDBAMCCLC___C_EEKMMAHBOFJ_OFFSET))(this);
	}
};
