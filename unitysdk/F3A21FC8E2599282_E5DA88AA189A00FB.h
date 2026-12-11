#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class GlobalShaderParamOverridesScriptableObject; }

#define F3A21FC8E2599282_E5DA88AA189A00FB_B5DD76581A6FC103_OFFSET UNITYSDK_OFFSET(0xB503180)
#define F3A21FC8E2599282_E5DA88AA189A00FB_E960D0DB6250D38F_OFFSET UNITYSDK_OFFSET(0xB503050)
#define F3A21FC8E2599282_E5DA88AA189A00FB_ED7BA94736BBC102_OFFSET UNITYSDK_OFFSET(0xB502F70)
#define F3A21FC8E2599282_E5DA88AA189A00FB__CTOR_OFFSET UNITYSDK_OFFSET(0xB504F20)

inline static constexpr unsigned int F3A21FC8E2599282_E5DA88AA189A00FB_TypeDefinitionIndex = 7720;

class F3A21FC8E2599282_E5DA88AA189A00FB : public ::System::Object
{
public:
	::System::String* F3750C4E81B54C2E; // 0x10
	::miHoYo::HYG::GlobalShaderParamOverridesScriptableObject* F01894C7D94557FD; // 0x18
	::System::Nullable_1<::System::UInt32> E60C781D5FF2FD9B; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3A21FC8E2599282_E5DA88AA189A00FB__CTOR_OFFSET))(this);
	}

	::System::Boolean E960D0DB6250D38F(::System::String* F0AEDE923F33A101)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F3A21FC8E2599282_E5DA88AA189A00FB_E960D0DB6250D38F_OFFSET))(this, F0AEDE923F33A101);
	}

	::System::Void B5DD76581A6FC103(::System::String* F0AEDE923F33A101, ::miHoYo::HYG::GlobalShaderParamOverridesScriptableObject* BF834F5665C88EA2, ::System::UInt32 A9F7604FD12BE911)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::GlobalShaderParamOverridesScriptableObject*, ::System::UInt32))((::PBYTE)hIl2Cpp + F3A21FC8E2599282_E5DA88AA189A00FB_B5DD76581A6FC103_OFFSET))(this, F0AEDE923F33A101, BF834F5665C88EA2, A9F7604FD12BE911);
	}

	::System::Void ED7BA94736BBC102()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3A21FC8E2599282_E5DA88AA189A00FB_ED7BA94736BBC102_OFFSET))(this);
	}
};
