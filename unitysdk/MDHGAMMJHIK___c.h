#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBAOBMCKGKM;
namespace System { template <typename T> class Action_1; }

#define MDHGAMMJHIK___C_LNCHDJBBEDJ_OFFSET UNITYSDK_OFFSET(0x15F4FF00)
#define MDHGAMMJHIK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F4FEB0)
#define MDHGAMMJHIK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15F4FEF0)

inline static constexpr unsigned int MDHGAMMJHIK___c_TypeDefinitionIndex = 94810;

class MDHGAMMJHIK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MDHGAMMJHIK___c_TypeDefinitionIndex)->GetStaticField(0x3EDA0);
	}
	static ::System::Action_1<::BBAOBMCKGKM*>** StaticGet___9__7_0()
	{
		return (::System::Action_1<::BBAOBMCKGKM*>**)Il2CppClass::FromTypeDefinitionIndex(MDHGAMMJHIK___c_TypeDefinitionIndex)->GetStaticField(0x3EDA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDHGAMMJHIK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK___C__CTOR_OFFSET))(this);
	}

	::System::Void LNCHDJBBEDJ(::BBAOBMCKGKM* EEMMJIIDEIO)
	{
		return ((::System::Void(*)(::PVOID, ::BBAOBMCKGKM*))((::PBYTE)hIl2Cpp + MDHGAMMJHIK___C_LNCHDJBBEDJ_OFFSET))(this, EEMMJIIDEIO);
	}
};
