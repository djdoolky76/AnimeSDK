#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define PEFFGCCLBCF___C_DHJPMBKDCDP_OFFSET UNITYSDK_OFFSET(0x1CF18AD0)
#define PEFFGCCLBCF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF18A80)
#define PEFFGCCLBCF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF18AC0)

inline static constexpr unsigned int PEFFGCCLBCF___c_TypeDefinitionIndex = 85649;

class PEFFGCCLBCF___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__3_2()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(PEFFGCCLBCF___c_TypeDefinitionIndex)->GetStaticField(0x42C00);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PEFFGCCLBCF___c_TypeDefinitionIndex)->GetStaticField(0x42C08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEFFGCCLBCF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFFGCCLBCF___C__CTOR_OFFSET))(this);
	}

	::System::Void DHJPMBKDCDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFFGCCLBCF___C_DHJPMBKDCDP_OFFSET))(this);
	}
};
