#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNIMJBJMJID;
namespace System { template <typename T> class Action_1; }

#define JBIMJIFJHKH___C_BCDIDPMHIBM_OFFSET UNITYSDK_OFFSET(0x19EB7F80)
#define JBIMJIFJHKH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19EB7F30)
#define JBIMJIFJHKH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19EB7F70)

inline static constexpr unsigned int JBIMJIFJHKH___c_TypeDefinitionIndex = 92848;

class JBIMJIFJHKH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JBIMJIFJHKH___c_TypeDefinitionIndex)->GetStaticField(0x3AED0);
	}
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__6_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(JBIMJIFJHKH___c_TypeDefinitionIndex)->GetStaticField(0x3AED8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBIMJIFJHKH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIMJIFJHKH___C__CTOR_OFFSET))(this);
	}

	::System::Void BCDIDPMHIBM(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + JBIMJIFJHKH___C_BCDIDPMHIBM_OFFSET))(this, HICIJLFGCNL);
	}
};
