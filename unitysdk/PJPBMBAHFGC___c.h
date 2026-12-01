#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PJPBMBAHFGC___C_LMENFHGOPFH_OFFSET UNITYSDK_OFFSET(0x1CADFA70)
#define PJPBMBAHFGC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CADFA20)
#define PJPBMBAHFGC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CADFA60)

inline static constexpr unsigned int PJPBMBAHFGC___c_TypeDefinitionIndex = 67782;

class PJPBMBAHFGC___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__5_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PJPBMBAHFGC___c_TypeDefinitionIndex)->GetStaticField(0x4C740);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PJPBMBAHFGC___c_TypeDefinitionIndex)->GetStaticField(0x4C748);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJPBMBAHFGC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJPBMBAHFGC___C__CTOR_OFFSET))(this);
	}

	::System::Void LMENFHGOPFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJPBMBAHFGC___C_LMENFHGOPFH_OFFSET))(this);
	}
};
