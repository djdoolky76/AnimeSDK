#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLNNJKBCBHI;
namespace System { template <typename T> class Action_1; }

#define GAAMMBENJME___C_CBPGNIHFONC_OFFSET UNITYSDK_OFFSET(0x18EE0A60)
#define GAAMMBENJME___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18EE0A10)
#define GAAMMBENJME___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18EE0A50)

inline static constexpr unsigned int GAAMMBENJME___c_TypeDefinitionIndex = 49877;

class GAAMMBENJME___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GAAMMBENJME___c_TypeDefinitionIndex)->GetStaticField(0x3DCE0);
	}
	static ::System::Action_1<::BLNNJKBCBHI*>** StaticGet___9__54_0()
	{
		return (::System::Action_1<::BLNNJKBCBHI*>**)Il2CppClass::FromTypeDefinitionIndex(GAAMMBENJME___c_TypeDefinitionIndex)->GetStaticField(0x3DCE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GAAMMBENJME___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAAMMBENJME___C__CTOR_OFFSET))(this);
	}

	::System::Void CBPGNIHFONC(::BLNNJKBCBHI* CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::BLNNJKBCBHI*))((::PBYTE)hIl2Cpp + GAAMMBENJME___C_CBPGNIHFONC_OFFSET))(this, CLNKAKKJGIA);
	}
};
