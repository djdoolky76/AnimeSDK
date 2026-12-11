#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Load/AssetLocation.h"

namespace System { class String; }

#define A6818EEFC188F9DF_B31D9F11CDA7A5FB_OFFSET UNITYSDK_OFFSET(0x70F7610)
#define A6818EEFC188F9DF_E2B780DE00B4301A_OFFSET UNITYSDK_OFFSET(0x70F7D20)
#define A6818EEFC188F9DF__CTOR_OFFSET UNITYSDK_OFFSET(0x70F7CC0)

inline static constexpr unsigned int A6818EEFC188F9DF_TypeDefinitionIndex = 35875;

class A6818EEFC188F9DF : public ::System::Object
{
public:
	::Il2CppArray<::A6818EEFC188F9DF*>* F89C844DF4CF5371; // 0x10
	::miHoYo::HYG::Load::AssetLocation B0245D0B3C71F0A1; // 0x18
	::System::Boolean B5F38CF4A7F375C4; // 0x1C
	::System::Byte _padding0[0x3];
	::System::UInt32 E971AD207B9D20D2; // 0x20
	::System::Int32 A621D8837DDEEC23; // 0x24
	::System::UInt32 A9B543FB0CE9D405; // 0x28
	::System::Byte _padding1[0x4];
	::System::UInt64 A2A36BEEAAA2EB2F; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6818EEFC188F9DF__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::A6818EEFC188F9DF*>* B31D9F11CDA7A5FB()
	{
		return ((::Il2CppArray<::A6818EEFC188F9DF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A6818EEFC188F9DF_B31D9F11CDA7A5FB_OFFSET))(this);
	}

	::System::String* E2B780DE00B4301A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A6818EEFC188F9DF_E2B780DE00B4301A_OFFSET))(this);
	}
};
