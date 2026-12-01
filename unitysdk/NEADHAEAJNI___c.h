#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLNNJKBCBHI;
namespace System { template <typename T> class Action_1; }

#define NEADHAEAJNI___C_OCDKFLBCDDG_OFFSET UNITYSDK_OFFSET(0x17001370)
#define NEADHAEAJNI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17001320)
#define NEADHAEAJNI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17001360)

inline static constexpr unsigned int NEADHAEAJNI___c_TypeDefinitionIndex = 80209;

class NEADHAEAJNI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NEADHAEAJNI___c_TypeDefinitionIndex)->GetStaticField(0x427F0);
	}
	static ::System::Action_1<::BLNNJKBCBHI*>** StaticGet___9__32_0()
	{
		return (::System::Action_1<::BLNNJKBCBHI*>**)Il2CppClass::FromTypeDefinitionIndex(NEADHAEAJNI___c_TypeDefinitionIndex)->GetStaticField(0x427F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEADHAEAJNI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEADHAEAJNI___C__CTOR_OFFSET))(this);
	}

	::System::Void OCDKFLBCDDG(::BLNNJKBCBHI* CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::BLNNJKBCBHI*))((::PBYTE)hIl2Cpp + NEADHAEAJNI___C_OCDKFLBCDDG_OFFSET))(this, CLNKAKKJGIA);
	}
};
