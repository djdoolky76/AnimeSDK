#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define JGBFFCKIONN___C_KFAHABHJGAM_OFFSET UNITYSDK_OFFSET(0x17913D30)
#define JGBFFCKIONN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17913CE0)
#define JGBFFCKIONN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17913D20)

inline static constexpr unsigned int JGBFFCKIONN___c_TypeDefinitionIndex = 91851;

class JGBFFCKIONN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JGBFFCKIONN___c_TypeDefinitionIndex)->GetStaticField(0x46AC0);
	}
	static ::System::Action_1<::System::Int32>** StaticGet___9__5_3()
	{
		return (::System::Action_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JGBFFCKIONN___c_TypeDefinitionIndex)->GetStaticField(0x46AC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGBFFCKIONN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBFFCKIONN___C__CTOR_OFFSET))(this);
	}

	::System::Void KFAHABHJGAM(::System::Int32 HNCIKDCGGDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JGBFFCKIONN___C_KFAHABHJGAM_OFFSET))(this, HNCIKDCGGDI);
	}
};
