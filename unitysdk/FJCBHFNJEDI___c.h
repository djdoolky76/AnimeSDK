#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMMKIHDDCGH;
namespace System { template <typename T> class Action_1; }

#define FJCBHFNJEDI___C_NJMDHEFLNJM_OFFSET UNITYSDK_OFFSET(0x1672A900)
#define FJCBHFNJEDI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1672A8B0)
#define FJCBHFNJEDI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1672A8F0)

inline static constexpr unsigned int FJCBHFNJEDI___c_TypeDefinitionIndex = 87507;

class FJCBHFNJEDI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FJCBHFNJEDI___c_TypeDefinitionIndex)->GetStaticField(0x3DB60);
	}
	static ::System::Action_1<::AMMKIHDDCGH*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::AMMKIHDDCGH*>**)Il2CppClass::FromTypeDefinitionIndex(FJCBHFNJEDI___c_TypeDefinitionIndex)->GetStaticField(0x3DB68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FJCBHFNJEDI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCBHFNJEDI___C__CTOR_OFFSET))(this);
	}

	::System::Void NJMDHEFLNJM(::AMMKIHDDCGH* DOOBJAGGIAO)
	{
		return ((::System::Void(*)(::PVOID, ::AMMKIHDDCGH*))((::PBYTE)hIl2Cpp + FJCBHFNJEDI___C_NJMDHEFLNJM_OFFSET))(this, DOOBJAGGIAO);
	}
};
