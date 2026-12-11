#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/Key.h"
#include "unitysdk/miHoYo/HYG/Input/KeyMouseTip.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define B953D82F5CCCDD0D_B7B52A3B2417B0AF_OFFSET UNITYSDK_OFFSET(0xCF0D510)
#define B953D82F5CCCDD0D_BE697CDDFF502BAA_OFFSET UNITYSDK_OFFSET(0xCF0BA30)
#define B953D82F5CCCDD0D__CCTOR_OFFSET UNITYSDK_OFFSET(0xCF0BB50)

inline static constexpr unsigned int B953D82F5CCCDD0D_TypeDefinitionIndex = 16780;

class B953D82F5CCCDD0D : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::KeyMouseTip, ::Il2CppArray<::UnityEngine::InputSystem::Key>*>** StaticGet_B80AACB00F9397A3()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::KeyMouseTip, ::Il2CppArray<::UnityEngine::InputSystem::Key>*>**)Il2CppClass::FromTypeDefinitionIndex(B953D82F5CCCDD0D_TypeDefinitionIndex)->GetStaticField(0x104F0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B953D82F5CCCDD0D__CCTOR_OFFSET))();
	}

	static ::System::Boolean BE697CDDFF502BAA(::miHoYo::HYG::Input::KeyMouseTip A65D9E0B4FF16D1F)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Input::KeyMouseTip))((::PBYTE)hIl2Cpp + B953D82F5CCCDD0D_BE697CDDFF502BAA_OFFSET))(A65D9E0B4FF16D1F);
	}

	static ::Il2CppArray<::UnityEngine::InputSystem::Key>* B7B52A3B2417B0AF(::miHoYo::HYG::Input::KeyMouseTip A65D9E0B4FF16D1F)
	{
		return ((::Il2CppArray<::UnityEngine::InputSystem::Key>*(*)(::miHoYo::HYG::Input::KeyMouseTip))((::PBYTE)hIl2Cpp + B953D82F5CCCDD0D_B7B52A3B2417B0AF_OFFSET))(A65D9E0B4FF16D1F);
	}
};
