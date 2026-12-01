#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLGBDDGCNLJ;
namespace System { template <typename T> class Action_1; }

#define DAILFBOGPJJ___C_ELBHDGEALOG_OFFSET UNITYSDK_OFFSET(0x19A022D0)
#define DAILFBOGPJJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A02280)
#define DAILFBOGPJJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19A022C0)

inline static constexpr unsigned int DAILFBOGPJJ___c_TypeDefinitionIndex = 90984;

class DAILFBOGPJJ___c : public ::System::Object
{
public:
	static ::System::Action_1<::CLGBDDGCNLJ*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::CLGBDDGCNLJ*>**)Il2CppClass::FromTypeDefinitionIndex(DAILFBOGPJJ___c_TypeDefinitionIndex)->GetStaticField(0x46160);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DAILFBOGPJJ___c_TypeDefinitionIndex)->GetStaticField(0x46168);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAILFBOGPJJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAILFBOGPJJ___C__CTOR_OFFSET))(this);
	}

	::System::Void ELBHDGEALOG(::CLGBDDGCNLJ* JKFHBEIHLOG)
	{
		return ((::System::Void(*)(::PVOID, ::CLGBDDGCNLJ*))((::PBYTE)hIl2Cpp + DAILFBOGPJJ___C_ELBHDGEALOG_OFFSET))(this, JKFHBEIHLOG);
	}
};
