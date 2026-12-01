#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LBFJODCCAHC___C_IMHNLKJFGLK_OFFSET UNITYSDK_OFFSET(0x14B01A60)
#define LBFJODCCAHC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B01A10)
#define LBFJODCCAHC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14B01A50)

inline static constexpr unsigned int LBFJODCCAHC___c_TypeDefinitionIndex = 62687;

class LBFJODCCAHC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LBFJODCCAHC___c_TypeDefinitionIndex)->GetStaticField(0x4DE70);
	}
	static ::System::Action** StaticGet___9__2_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(LBFJODCCAHC___c_TypeDefinitionIndex)->GetStaticField(0x4DE78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBFJODCCAHC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFJODCCAHC___C__CTOR_OFFSET))(this);
	}

	::System::Void IMHNLKJFGLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFJODCCAHC___C_IMHNLKJFGLK_OFFSET))(this);
	}
};
