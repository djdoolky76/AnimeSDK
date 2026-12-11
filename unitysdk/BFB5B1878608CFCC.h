#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/KeyboardState.h"
#include "unitysdk/UnityEngine/InputSystem/Key.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::InputSystem { class Keyboard; }
namespace UnityEngine::InputSystem { class Mouse; }

#define BFB5B1878608CFCC_A52DCAE2F11F2D75_OFFSET UNITYSDK_OFFSET(0xACB07B0)
#define BFB5B1878608CFCC_BA66DE3DB6D9509D_OFFSET UNITYSDK_OFFSET(0xACB0DA0)
#define BFB5B1878608CFCC_EABC00AC55B1097A_OFFSET UNITYSDK_OFFSET(0xACB06E0)
#define BFB5B1878608CFCC_FD5C62737769F5AC_OFFSET UNITYSDK_OFFSET(0xACB0B50)
#define BFB5B1878608CFCC__CCTOR_OFFSET UNITYSDK_OFFSET(0xACB0D10)
#define BFB5B1878608CFCC__CTOR_OFFSET UNITYSDK_OFFSET(0xACB0CA0)

inline static constexpr unsigned int BFB5B1878608CFCC_TypeDefinitionIndex = 4833;

class BFB5B1878608CFCC : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::UnityEngine::InputSystem::Key>** StaticGet_F07BC2C2B9C78796()
	{
		return (::System::Collections::Generic::HashSet_1<::UnityEngine::InputSystem::Key>**)Il2CppClass::FromTypeDefinitionIndex(BFB5B1878608CFCC_TypeDefinitionIndex)->GetStaticField(0xB250, 2);
	}
	::UnityEngine::InputSystem::Keyboard* A1A9B88960B3914B; // 0x10
	::UnityEngine::InputSystem::Mouse* BBD43E69E0052849; // 0x18
	::UnityEngine::InputSystem::LowLevel::KeyboardState E1985F5F1B0AA9DA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFB5B1878608CFCC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFB5B1878608CFCC__CCTOR_OFFSET))();
	}

	::System::Void EABC00AC55B1097A(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BFB5B1878608CFCC_EABC00AC55B1097A_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	::System::Void A52DCAE2F11F2D75(::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Key>* E98A0F132A15A0AF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Key>*))((::PBYTE)hIl2Cpp + BFB5B1878608CFCC_A52DCAE2F11F2D75_OFFSET))(this, E98A0F132A15A0AF);
	}

	::System::Void FD5C62737769F5AC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFB5B1878608CFCC_FD5C62737769F5AC_OFFSET))(this);
	}

	::System::Void BA66DE3DB6D9509D(::UnityEngine::InputSystem::Key A4976DFCF4542F84)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Key))((::PBYTE)hIl2Cpp + BFB5B1878608CFCC_BA66DE3DB6D9509D_OFFSET))(this, A4976DFCF4542F84);
	}
};
