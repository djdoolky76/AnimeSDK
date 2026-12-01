#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define OEBEPLCCEKF___C_HGKKLKKAOBC_OFFSET UNITYSDK_OFFSET(0xC95EEF0)
#define OEBEPLCCEKF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC95EEA0)
#define OEBEPLCCEKF___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC95EEE0)

inline static constexpr unsigned int OEBEPLCCEKF___c_TypeDefinitionIndex = 73160;

class OEBEPLCCEKF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OEBEPLCCEKF___c_TypeDefinitionIndex)->GetStaticField(0x53940);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__7_0()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(OEBEPLCCEKF___c_TypeDefinitionIndex)->GetStaticField(0x53948);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OEBEPLCCEKF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBEPLCCEKF___C__CTOR_OFFSET))(this);
	}

	::System::Void HGKKLKKAOBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBEPLCCEKF___C_HGKKLKKAOBC_OFFSET))(this);
	}
};
