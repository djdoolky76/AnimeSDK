#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B9458771101E4BD0;
namespace System { class String; }
namespace miHoYo::HYG::InputFramework { class BindingConfig; }

#define EA9A4FA70F0CB45B_E47B30417C281BAE_OFFSET UNITYSDK_OFFSET(0xBBB8060)
#define EA9A4FA70F0CB45B_EBA7A5A362AC51EE_OFFSET UNITYSDK_OFFSET(0xBBB7AC0)
#define EA9A4FA70F0CB45B_ED7BA94736BBC102_OFFSET UNITYSDK_OFFSET(0xBBB7EC0)
#define EA9A4FA70F0CB45B_ED9CFF5B907ABEB3_OFFSET UNITYSDK_OFFSET(0xBBB7FA0)
#define EA9A4FA70F0CB45B_F3708DAC0B866F65_OFFSET UNITYSDK_OFFSET(0xBBB7AD0)
#define EA9A4FA70F0CB45B_F9E6DDB32D1F0C9C_OFFSET UNITYSDK_OFFSET(0xBBB7FB0)
#define EA9A4FA70F0CB45B__CTOR_OFFSET UNITYSDK_OFFSET(0xBBB7FC0)

inline static constexpr unsigned int EA9A4FA70F0CB45B_TypeDefinitionIndex = 10213;

class EA9A4FA70F0CB45B : public ::System::Object
{
public:
	::System::String* A18D56787905E4B4; // 0x10
	::B9458771101E4BD0* F2314E278861F51F; // 0x18
	::miHoYo::HYG::InputFramework::BindingConfig* FC5DBCD28652AF26; // 0x20
	::System::String* EFC70EB95157FB10; // 0x28
	::System::Boolean B658E447D22B72D5; // 0x30
	::System::Byte _padding0[0x3];
	::System::UInt32 B09041D45FDA2643; // 0x34

	::System::Void _ctor(::System::String* F41B6A6834A2B2EB, ::System::String* A7F8C6D4D20B14C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + EA9A4FA70F0CB45B__CTOR_OFFSET))(this, F41B6A6834A2B2EB, A7F8C6D4D20B14C5);
	}

	::miHoYo::HYG::InputFramework::BindingConfig* EBA7A5A362AC51EE()
	{
		return ((::miHoYo::HYG::InputFramework::BindingConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + EA9A4FA70F0CB45B_EBA7A5A362AC51EE_OFFSET))(this);
	}

	::System::Void F3708DAC0B866F65()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA9A4FA70F0CB45B_F3708DAC0B866F65_OFFSET))(this);
	}

	::B9458771101E4BD0* ED9CFF5B907ABEB3()
	{
		return ((::B9458771101E4BD0*(*)(::PVOID))((::PBYTE)hIl2Cpp + EA9A4FA70F0CB45B_ED9CFF5B907ABEB3_OFFSET))(this);
	}

	::System::String* F9E6DDB32D1F0C9C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EA9A4FA70F0CB45B_F9E6DDB32D1F0C9C_OFFSET))(this);
	}

	::System::Void ED7BA94736BBC102()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA9A4FA70F0CB45B_ED7BA94736BBC102_OFFSET))(this);
	}

	::System::Void E47B30417C281BAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA9A4FA70F0CB45B_E47B30417C281BAE_OFFSET))(this);
	}
};
