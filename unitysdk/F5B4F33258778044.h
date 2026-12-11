#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGradientControlSeasonCfg.h"

namespace System { class String; }

#define F5B4F33258778044_A85EFEB47044500D_OFFSET UNITYSDK_OFFSET(0xA90B810)
#define F5B4F33258778044_E3089109F72DCEFA_OFFSET UNITYSDK_OFFSET(0xA90BCB0)
#define F5B4F33258778044_EAB483CF96A6A41B_OFFSET UNITYSDK_OFFSET(0xA90B770)
#define F5B4F33258778044_EB2C3A68367CBA71_OFFSET UNITYSDK_OFFSET(0xA90BBF0)
#define F5B4F33258778044__CTOR_OFFSET UNITYSDK_OFFSET(0xA90B3C0)

inline static constexpr unsigned int F5B4F33258778044_TypeDefinitionIndex = 3582;

struct alignas(8) F5B4F33258778044
{
	::System::UInt32 A798D77589A1327C; // 0x10
	::System::UInt32 BD5CF7463C9B25C3; // 0x14
	::System::UInt32 E0A91AEB933005BF; // 0x18
	::System::UInt32 F708F42DB9F711FF; // 0x1C
	::System::UInt32 F77E9E3567D83E83; // 0x20
	::System::Byte _padding0[0x4];
	::Il2CppArray<::System::UInt32>* B2EA750DA2E63A3B; // 0x28

	::System::Void _ctor(::miHoYo::HYG::ExcelData::BGradientControlSeasonCfg A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BGradientControlSeasonCfg))((::PBYTE)hIl2Cpp + F5B4F33258778044__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	static ::Il2CppArray<::System::UInt32>* A85EFEB47044500D(::System::String* E65F6A9A75329EE3, ::System::UInt32 F77E9E3567D83E83)
	{
		return ((::Il2CppArray<::System::UInt32>*(*)(::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + F5B4F33258778044_A85EFEB47044500D_OFFSET))(E65F6A9A75329EE3, F77E9E3567D83E83);
	}

	::System::Int32 EB2C3A68367CBA71(::System::UInt32 B6E56F4F6C5A9649)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F5B4F33258778044_EB2C3A68367CBA71_OFFSET))(this, B6E56F4F6C5A9649);
	}

	::System::UInt32 E3089109F72DCEFA(::System::UInt32 A7F51F09DDE2A0A0)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F5B4F33258778044_E3089109F72DCEFA_OFFSET))(this, A7F51F09DDE2A0A0);
	}

	static ::System::UInt32 EAB483CF96A6A41B(::System::UInt32 F77E9E3567D83E83)
	{
		return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + F5B4F33258778044_EAB483CF96A6A41B_OFFSET))(F77E9E3567D83E83);
	}
};
