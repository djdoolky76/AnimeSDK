#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOJPAGDCHIN;

#define EOJPAGDCHIN___C_JHHMGCPJFLJ_OFFSET UNITYSDK_OFFSET(0x211409E0)
#define EOJPAGDCHIN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21140990)
#define EOJPAGDCHIN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x211409D0)

inline static constexpr unsigned int EOJPAGDCHIN___c_TypeDefinitionIndex = 18704;

class EOJPAGDCHIN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EOJPAGDCHIN___c_TypeDefinitionIndex)->GetStaticField(0x8170);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOJPAGDCHIN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJPAGDCHIN___C__CTOR_OFFSET))(this);
	}

	::EOJPAGDCHIN* JHHMGCPJFLJ()
	{
		return ((::EOJPAGDCHIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJPAGDCHIN___C_JHHMGCPJFLJ_OFFSET))(this);
	}
};
