#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define MMLIMLFBGEH_MBPEHEICIJL_OFFSET UNITYSDK_OFFSET(0x1491A710)
#define MMLIMLFBGEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1491A6C0)

inline static constexpr unsigned int MMLIMLFBGEH_TypeDefinitionIndex = 93693;

class MMLIMLFBGEH : public ::System::Object
{
public:
	::Foundation::Unreal::FGameplayTagContainer NPFGACHMNPA; // 0x10

	::System::Void _ctor(::Foundation::Unreal::FGameplayTagContainer LPPPKIEAACI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer))((::PBYTE)hIl2Cpp + MMLIMLFBGEH__CTOR_OFFSET))(this, LPPPKIEAACI);
	}

	::System::Boolean MBPEHEICIJL(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MMLIMLFBGEH_MBPEHEICIJL_OFFSET))(this, BKPCDAMPGJF);
	}
};
