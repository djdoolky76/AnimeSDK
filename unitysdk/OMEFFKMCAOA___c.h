#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OMEFFKMCAOA___C_ADLAEEBLDOI_OFFSET UNITYSDK_OFFSET(0x143EB5F0)
#define OMEFFKMCAOA___C_MCJCDFHMHEL_OFFSET UNITYSDK_OFFSET(0x143EB620)
#define OMEFFKMCAOA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x143EB5A0)
#define OMEFFKMCAOA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x143EB5E0)

inline static constexpr unsigned int OMEFFKMCAOA___c_TypeDefinitionIndex = 61791;

class OMEFFKMCAOA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OMEFFKMCAOA___c_TypeDefinitionIndex)->GetStaticField(0x47C20);
	}
	static ::System::Action** StaticGet___9__1_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OMEFFKMCAOA___c_TypeDefinitionIndex)->GetStaticField(0x47C28);
	}
	static ::System::Action** StaticGet___9__0_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OMEFFKMCAOA___c_TypeDefinitionIndex)->GetStaticField(0x47C30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMEFFKMCAOA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEFFKMCAOA___C__CTOR_OFFSET))(this);
	}

	::System::Void ADLAEEBLDOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEFFKMCAOA___C_ADLAEEBLDOI_OFFSET))(this);
	}

	::System::Void MCJCDFHMHEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEFFKMCAOA___C_MCJCDFHMHEL_OFFSET))(this);
	}
};
