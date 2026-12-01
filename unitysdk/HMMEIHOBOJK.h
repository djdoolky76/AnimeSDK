#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/RendererUpdateAllAsyncHandle.h"

#define HMMEIHOBOJK_AGLMBKMKHBO_OFFSET UNITYSDK_OFFSET(0x15CABF60)
#define HMMEIHOBOJK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15CABED0)
#define HMMEIHOBOJK_ONCREATE_OFFSET UNITYSDK_OFFSET(0x15CABE90)
#define HMMEIHOBOJK__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CABF50)
#define HMMEIHOBOJK__CTOR_OFFSET UNITYSDK_OFFSET(0x15CABF30)

inline static constexpr unsigned int HMMEIHOBOJK_TypeDefinitionIndex = 39474;

class HMMEIHOBOJK
{
public:
	static ::System::Boolean* StaticGet_FCMPBNBPNHK()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HMMEIHOBOJK_TypeDefinitionIndex)->GetStaticField(0xCA50);
	}
	::UnityEngine::Rendering::RendererUpdateAllAsyncHandle JNKLACEGOCH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMEIHOBOJK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMMEIHOBOJK__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMEIHOBOJK_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMEIHOBOJK_DISPOSE_OFFSET))(this);
	}

	::System::Void AGLMBKMKHBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMEIHOBOJK_AGLMBKMKHBO_OFFSET))(this);
	}
};
