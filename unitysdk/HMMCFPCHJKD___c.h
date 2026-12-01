#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBAJACAAJIJ;
namespace System { template <typename T> class Action_1; }

#define HMMCFPCHJKD___C_KFMMDMOFKGK_OFFSET UNITYSDK_OFFSET(0x16013430)
#define HMMCFPCHJKD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x160133E0)
#define HMMCFPCHJKD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16013420)

inline static constexpr unsigned int HMMCFPCHJKD___c_TypeDefinitionIndex = 78187;

class HMMCFPCHJKD___c : public ::System::Object
{
public:
	static ::System::Action_1<::PBAJACAAJIJ*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::PBAJACAAJIJ*>**)Il2CppClass::FromTypeDefinitionIndex(HMMCFPCHJKD___c_TypeDefinitionIndex)->GetStaticField(0x53190);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HMMCFPCHJKD___c_TypeDefinitionIndex)->GetStaticField(0x53198);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMMCFPCHJKD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMCFPCHJKD___C__CTOR_OFFSET))(this);
	}

	::System::Void KFMMDMOFKGK(::PBAJACAAJIJ* CMLKLHKNOKO)
	{
		return ((::System::Void(*)(::PVOID, ::PBAJACAAJIJ*))((::PBYTE)hIl2Cpp + HMMCFPCHJKD___C_KFMMDMOFKGK_OFFSET))(this, CMLKLHKNOKO);
	}
};
