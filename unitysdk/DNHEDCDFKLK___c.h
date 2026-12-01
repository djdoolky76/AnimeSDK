#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define DNHEDCDFKLK___C_CINAPCBHEAD_OFFSET UNITYSDK_OFFSET(0x16D22730)
#define DNHEDCDFKLK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16D226E0)
#define DNHEDCDFKLK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16D22720)

inline static constexpr unsigned int DNHEDCDFKLK___c_TypeDefinitionIndex = 51831;

class DNHEDCDFKLK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DNHEDCDFKLK___c_TypeDefinitionIndex)->GetStaticField(0x51A90);
	}
	static ::System::Action** StaticGet___9__10_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DNHEDCDFKLK___c_TypeDefinitionIndex)->GetStaticField(0x51A98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNHEDCDFKLK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHEDCDFKLK___C__CTOR_OFFSET))(this);
	}

	::System::Void CINAPCBHEAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHEDCDFKLK___C_CINAPCBHEAD_OFFSET))(this);
	}
};
