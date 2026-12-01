#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCFNLPIBLPJ;

#define JCFNLPIBLPJ___C_IPKKLLIBHPD_OFFSET UNITYSDK_OFFSET(0x216C8650)
#define JCFNLPIBLPJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x216C8600)
#define JCFNLPIBLPJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x216C8640)

inline static constexpr unsigned int JCFNLPIBLPJ___c_TypeDefinitionIndex = 18688;

class JCFNLPIBLPJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JCFNLPIBLPJ___c_TypeDefinitionIndex)->GetStaticField(0x8790);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCFNLPIBLPJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCFNLPIBLPJ___C__CTOR_OFFSET))(this);
	}

	::JCFNLPIBLPJ* IPKKLLIBHPD()
	{
		return ((::JCFNLPIBLPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCFNLPIBLPJ___C_IPKKLLIBHPD_OFFSET))(this);
	}
};
