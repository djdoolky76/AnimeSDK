#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/KeyCode.h"
#include "unitysdk/miHoYo/HYG/InputFramework/AxisSource.h"
#include "unitysdk/miHoYo/HYG/InputFramework/ModifierMask.h"
#include "unitysdk/miHoYo/HYG/InputFramework/PointerChannel.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define B75B49478EE02914_A08F6726F3BDDF7E_OFFSET UNITYSDK_OFFSET(0x8A5A930)
#define B75B49478EE02914_A71A86819E252B40_OFFSET UNITYSDK_OFFSET(0x8A5A4B0)
#define B75B49478EE02914_AAFCE96B523A475B_1_OFFSET UNITYSDK_OFFSET(0x8A5ADC0)
#define B75B49478EE02914_AAFCE96B523A475B_OFFSET UNITYSDK_OFFSET(0x8A5A710)
#define B75B49478EE02914_AB4885C8EC4B39D3_OFFSET UNITYSDK_OFFSET(0x8A5AF80)
#define B75B49478EE02914_B044B12155CE8105_OFFSET UNITYSDK_OFFSET(0x8A5A9F0)
#define B75B49478EE02914_B1E131F769C703F8_OFFSET UNITYSDK_OFFSET(0x8A5A400)
#define B75B49478EE02914_B9FC79863753A69B_OFFSET UNITYSDK_OFFSET(0x8A5ACE0)
#define B75B49478EE02914_BB45E9E87FEEA611_OFFSET UNITYSDK_OFFSET(0x8A5A270)
#define B75B49478EE02914_BC6332C585FA403C_OFFSET UNITYSDK_OFFSET(0x8A5A7D0)
#define B75B49478EE02914_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x8A5A0A0)
#define B75B49478EE02914_E1088512C0C1B2F1_OFFSET UNITYSDK_OFFSET(0x8A5A570)
#define B75B49478EE02914_E17953B633F4A61F_OFFSET UNITYSDK_OFFSET(0x8A5A1C0)
#define B75B49478EE02914_E6DFD1EE26C945B3_OFFSET UNITYSDK_OFFSET(0x8A5A890)
#define B75B49478EE02914_EB7960982F5AF9C3_OFFSET UNITYSDK_OFFSET(0x8A5AEB0)
#define B75B49478EE02914__CTOR_OFFSET UNITYSDK_OFFSET(0x8A5AAB0)

inline static constexpr unsigned int B75B49478EE02914_TypeDefinitionIndex = 20287;

class B75B49478EE02914 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* B569C062B4DCE557; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Int32>* EB387F5A7F07C9F9; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* FD0CA21FF5DCBA08; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int64>* B74F7B879663B1A4; // 0x28
	::System::Collections::Generic::HashSet_1<::System::String*>* B1A3784C05DB706A; // 0x30
	::miHoYo::HYG::InputFramework::ModifierMask F722141575387343; // 0x38
	::System::Boolean ED8B4CEEC292165F; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B75B49478EE02914__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B75B49478EE02914_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Boolean E17953B633F4A61F(::miHoYo::HYG::InputFramework::ModifierMask EC6A00F258705E4E)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::InputFramework::ModifierMask))((::PBYTE)hIl2Cpp + B75B49478EE02914_E17953B633F4A61F_OFFSET))(this, EC6A00F258705E4E);
	}

	::System::Void BB45E9E87FEEA611(::UnityEngine::KeyCode A7FDBC3194084DE0, ::miHoYo::HYG::InputFramework::ModifierMask B44865557F045AFC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::KeyCode, ::miHoYo::HYG::InputFramework::ModifierMask))((::PBYTE)hIl2Cpp + B75B49478EE02914_BB45E9E87FEEA611_OFFSET))(this, A7FDBC3194084DE0, B44865557F045AFC);
	}

	::System::Boolean A71A86819E252B40(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B75B49478EE02914_A71A86819E252B40_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::Boolean E1088512C0C1B2F1(::UnityEngine::KeyCode A7FDBC3194084DE0, ::miHoYo::HYG::InputFramework::ModifierMask B44865557F045AFC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::KeyCode, ::miHoYo::HYG::InputFramework::ModifierMask))((::PBYTE)hIl2Cpp + B75B49478EE02914_E1088512C0C1B2F1_OFFSET))(this, A7FDBC3194084DE0, B44865557F045AFC);
	}

	::System::Void AAFCE96B523A475B(::miHoYo::HYG::InputFramework::PointerChannel E9AF42A331F4B8B1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::InputFramework::PointerChannel))((::PBYTE)hIl2Cpp + B75B49478EE02914_AAFCE96B523A475B_OFFSET))(this, E9AF42A331F4B8B1);
	}

	::System::Void BC6332C585FA403C(::UnityEngine::KeyCode EBBD8DFCBC8D82B0)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::KeyCode))((::PBYTE)hIl2Cpp + B75B49478EE02914_BC6332C585FA403C_OFFSET))(this, EBBD8DFCBC8D82B0);
	}

	::System::Void E6DFD1EE26C945B3(::miHoYo::HYG::InputFramework::ModifierMask B44865557F045AFC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::InputFramework::ModifierMask))((::PBYTE)hIl2Cpp + B75B49478EE02914_E6DFD1EE26C945B3_OFFSET))(this, B44865557F045AFC);
	}

	static ::System::Int64 B1E131F769C703F8(::UnityEngine::KeyCode A7FDBC3194084DE0, ::miHoYo::HYG::InputFramework::ModifierMask B44865557F045AFC)
	{
		return ((::System::Int64(*)(::UnityEngine::KeyCode, ::miHoYo::HYG::InputFramework::ModifierMask))((::PBYTE)hIl2Cpp + B75B49478EE02914_B1E131F769C703F8_OFFSET))(A7FDBC3194084DE0, B44865557F045AFC);
	}

	::System::Boolean A08F6726F3BDDF7E(::UnityEngine::KeyCode EBBD8DFCBC8D82B0)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::KeyCode))((::PBYTE)hIl2Cpp + B75B49478EE02914_A08F6726F3BDDF7E_OFFSET))(this, EBBD8DFCBC8D82B0);
	}

	::System::Boolean B044B12155CE8105(::miHoYo::HYG::InputFramework::PointerChannel E9AF42A331F4B8B1)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::InputFramework::PointerChannel))((::PBYTE)hIl2Cpp + B75B49478EE02914_B044B12155CE8105_OFFSET))(this, E9AF42A331F4B8B1);
	}

	::System::Void B9FC79863753A69B(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B75B49478EE02914_B9FC79863753A69B_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::Void AAFCE96B523A475B_1(::miHoYo::HYG::InputFramework::PointerChannel E9AF42A331F4B8B1, ::UnityEngine::KeyCode E44E6AC07540CFF6, ::System::Int32 AD589ADE8A97D4F8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::InputFramework::PointerChannel, ::UnityEngine::KeyCode, ::System::Int32))((::PBYTE)hIl2Cpp + B75B49478EE02914_AAFCE96B523A475B_1_OFFSET))(this, E9AF42A331F4B8B1, E44E6AC07540CFF6, AD589ADE8A97D4F8);
	}

	::System::Boolean EB7960982F5AF9C3(::miHoYo::HYG::InputFramework::AxisSource FF234AD3F764F6AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::InputFramework::AxisSource))((::PBYTE)hIl2Cpp + B75B49478EE02914_EB7960982F5AF9C3_OFFSET))(this, FF234AD3F764F6AB);
	}

	::System::Void AB4885C8EC4B39D3(::miHoYo::HYG::InputFramework::AxisSource FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::InputFramework::AxisSource))((::PBYTE)hIl2Cpp + B75B49478EE02914_AB4885C8EC4B39D3_OFFSET))(this, FF234AD3F764F6AB);
	}
};
