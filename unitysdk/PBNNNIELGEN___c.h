#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PBNNNIELGEN___C_IKDDAGDACBH_OFFSET UNITYSDK_OFFSET(0x20BFBD60)
#define PBNNNIELGEN___C_LDIGHFNHKIP_OFFSET UNITYSDK_OFFSET(0x20BFBEA0)
#define PBNNNIELGEN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20BFBD10)
#define PBNNNIELGEN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20BFBD50)

inline static constexpr unsigned int PBNNNIELGEN___c_TypeDefinitionIndex = 100625;

class PBNNNIELGEN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PBNNNIELGEN___c_TypeDefinitionIndex)->GetStaticField(0x56940);
	}
	static ::System::Action** StaticGet___9__60_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PBNNNIELGEN___c_TypeDefinitionIndex)->GetStaticField(0x56948);
	}
	static ::System::Action** StaticGet___9__20_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PBNNNIELGEN___c_TypeDefinitionIndex)->GetStaticField(0x56950);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBNNNIELGEN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNNNIELGEN___C__CTOR_OFFSET))(this);
	}

	::System::Void IKDDAGDACBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNNNIELGEN___C_IKDDAGDACBH_OFFSET))(this);
	}

	::System::Void LDIGHFNHKIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNNNIELGEN___C_LDIGHFNHKIP_OFFSET))(this);
	}
};
