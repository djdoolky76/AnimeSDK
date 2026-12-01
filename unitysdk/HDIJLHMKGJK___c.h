#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNIMJBJMJID;
namespace System { template <typename T> class Action_1; }

#define HDIJLHMKGJK___C_IFEBOOAACED_OFFSET UNITYSDK_OFFSET(0x1302DE80)
#define HDIJLHMKGJK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1302DE30)
#define HDIJLHMKGJK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1302DE70)

inline static constexpr unsigned int HDIJLHMKGJK___c_TypeDefinitionIndex = 75992;

class HDIJLHMKGJK___c : public ::System::Object
{
public:
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(HDIJLHMKGJK___c_TypeDefinitionIndex)->GetStaticField(0x3AA40);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HDIJLHMKGJK___c_TypeDefinitionIndex)->GetStaticField(0x3AA48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDIJLHMKGJK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIJLHMKGJK___C__CTOR_OFFSET))(this);
	}

	::System::Void IFEBOOAACED(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + HDIJLHMKGJK___C_IFEBOOAACED_OFFSET))(this, HICIJLFGCNL);
	}
};
