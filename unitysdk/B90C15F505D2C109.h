#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Animations/PropertyStreamHandle.h"

namespace UnityEngine { class Animator; }
namespace miHoYo::HYG { class UserPropertiesHolder; }

#define B90C15F505D2C109_B37FEE3FAFABB51A_OFFSET UNITYSDK_OFFSET(0xC1899F0)
#define B90C15F505D2C109_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xC189A10)
#define B90C15F505D2C109_F7C18F39550693E2_OFFSET UNITYSDK_OFFSET(0xC189E10)
#define B90C15F505D2C109__CTOR_OFFSET UNITYSDK_OFFSET(0xC189A00)

inline static constexpr unsigned int B90C15F505D2C109_TypeDefinitionIndex = 11800;

class B90C15F505D2C109 : public ::System::Object
{
public:
	::UnityEngine::Animator* AF52E737A3FA46CF; // 0x10
	::Il2CppArray<::UnityEngine::Animations::PropertyStreamHandle>* BB817475B980312F; // 0x18

	::System::Void _ctor(::UnityEngine::Animator* A8C06055CE674334, ::Il2CppArray<::UnityEngine::Animations::PropertyStreamHandle>* ECA035EC59E8A6F3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::Il2CppArray<::UnityEngine::Animations::PropertyStreamHandle>*))((::PBYTE)hIl2Cpp + B90C15F505D2C109__CTOR_OFFSET))(this, A8C06055CE674334, ECA035EC59E8A6F3);
	}

	::Il2CppArray<::UnityEngine::Animations::PropertyStreamHandle>* B37FEE3FAFABB51A()
	{
		return ((::Il2CppArray<::UnityEngine::Animations::PropertyStreamHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B90C15F505D2C109_B37FEE3FAFABB51A_OFFSET))(this);
	}

	static ::B90C15F505D2C109* E84542482F940AEF(::UnityEngine::Animator* A8C06055CE674334, ::miHoYo::HYG::UserPropertiesHolder* F3F22C0FCBA94A43)
	{
		return ((::B90C15F505D2C109*(*)(::UnityEngine::Animator*, ::miHoYo::HYG::UserPropertiesHolder*))((::PBYTE)hIl2Cpp + B90C15F505D2C109_E84542482F940AEF_OFFSET))(A8C06055CE674334, F3F22C0FCBA94A43);
	}

	::UnityEngine::Animator* F7C18F39550693E2()
	{
		return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + B90C15F505D2C109_F7C18F39550693E2_OFFSET))(this);
	}
};
