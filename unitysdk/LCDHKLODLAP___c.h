#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BGHCMBHFKNO;
namespace System { template <typename T> class Action_1; }

#define LCDHKLODLAP___C_PLNGHHMNNIA_OFFSET UNITYSDK_OFFSET(0x14B06AB0)
#define LCDHKLODLAP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B06A60)
#define LCDHKLODLAP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14B06AA0)

inline static constexpr unsigned int LCDHKLODLAP___c_TypeDefinitionIndex = 79461;

class LCDHKLODLAP___c : public ::System::Object
{
public:
	static ::System::Action_1<::BGHCMBHFKNO*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::BGHCMBHFKNO*>**)Il2CppClass::FromTypeDefinitionIndex(LCDHKLODLAP___c_TypeDefinitionIndex)->GetStaticField(0x4DE80);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LCDHKLODLAP___c_TypeDefinitionIndex)->GetStaticField(0x4DE88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCDHKLODLAP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCDHKLODLAP___C__CTOR_OFFSET))(this);
	}

	::System::Void PLNGHHMNNIA(::BGHCMBHFKNO* CGOKOAJNIND)
	{
		return ((::System::Void(*)(::PVOID, ::BGHCMBHFKNO*))((::PBYTE)hIl2Cpp + LCDHKLODLAP___C_PLNGHHMNNIA_OFFSET))(this, CGOKOAJNIND);
	}
};
