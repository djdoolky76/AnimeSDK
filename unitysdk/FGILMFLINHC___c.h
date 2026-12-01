#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNIMJBJMJID;
namespace System { template <typename T> class Action_1; }

#define FGILMFLINHC___C_KCILOMNFFAI_OFFSET UNITYSDK_OFFSET(0x17B827A0)
#define FGILMFLINHC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17B82750)
#define FGILMFLINHC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17B82790)

inline static constexpr unsigned int FGILMFLINHC___c_TypeDefinitionIndex = 82221;

class FGILMFLINHC___c : public ::System::Object
{
public:
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(FGILMFLINHC___c_TypeDefinitionIndex)->GetStaticField(0x4AB30);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FGILMFLINHC___c_TypeDefinitionIndex)->GetStaticField(0x4AB38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGILMFLINHC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGILMFLINHC___C__CTOR_OFFSET))(this);
	}

	::System::Void KCILOMNFFAI(::KNIMJBJMJID* MDPLIKFLKLL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + FGILMFLINHC___C_KCILOMNFFAI_OFFSET))(this, MDPLIKFLKLL);
	}
};
