#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LKEIGNPICGI___C_FLGMEALMCLF_OFFSET UNITYSDK_OFFSET(0x131C6A70)
#define LKEIGNPICGI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x131C6A20)
#define LKEIGNPICGI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x131C6A60)

inline static constexpr unsigned int LKEIGNPICGI___c_TypeDefinitionIndex = 82909;

class LKEIGNPICGI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LKEIGNPICGI___c_TypeDefinitionIndex)->GetStaticField(0x50B60);
	}
	static ::System::Action** StaticGet___9__18_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(LKEIGNPICGI___c_TypeDefinitionIndex)->GetStaticField(0x50B68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKEIGNPICGI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKEIGNPICGI___C__CTOR_OFFSET))(this);
	}

	::System::Void FLGMEALMCLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKEIGNPICGI___C_FLGMEALMCLF_OFFSET))(this);
	}
};
