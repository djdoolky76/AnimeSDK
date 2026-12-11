#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CRIWARE_CRIATOMEX_GAMEVARIABLEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD911FC0)
#define CRIWARE_CRIATOMEX_GAMEVARIABLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD910870)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomEx_GameVariableInfo_TypeDefinitionIndex = 57317;

	struct alignas(8) CriAtomEx_GameVariableInfo
	{
		::System::String* name; // 0x10
		::System::UInt32 id; // 0x18
		::System::Single gameValue; // 0x1C

		::System::Void _ctor(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_GAMEVARIABLEINFO__CTOR_OFFSET))(this, AB86B43DFE29D347, B767C25FFE5994C1);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2, ::System::UInt32 F91819856C862CCF, ::System::Single E243663428843AD7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_GAMEVARIABLEINFO__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2, F91819856C862CCF, E243663428843AD7);
		}
	};
}
