#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }
namespace System { template <typename T> class Func_1; }

#define INDJGBJMCJH___C_OKAJJDMIFCP_OFFSET UNITYSDK_OFFSET(0x1CB45590)
#define INDJGBJMCJH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB45540)
#define INDJGBJMCJH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB45580)

inline static constexpr unsigned int INDJGBJMCJH___c_TypeDefinitionIndex = 49887;

class INDJGBJMCJH___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::UIControllerContextBase*>** StaticGet___9__15_5()
	{
		return (::System::Func_1<::MoleMole::UIControllerContextBase*>**)Il2CppClass::FromTypeDefinitionIndex(INDJGBJMCJH___c_TypeDefinitionIndex)->GetStaticField(0x4B170);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(INDJGBJMCJH___c_TypeDefinitionIndex)->GetStaticField(0x4B178);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INDJGBJMCJH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INDJGBJMCJH___C__CTOR_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* OKAJJDMIFCP()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + INDJGBJMCJH___C_OKAJJDMIFCP_OFFSET))(this);
	}
};
