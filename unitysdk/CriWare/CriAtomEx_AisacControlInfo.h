#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CRIWARE_CRIATOMEX_AISACCONTROLINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD8F8290)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomEx_AisacControlInfo_TypeDefinitionIndex = 57312;

	struct alignas(8) CriAtomEx_AisacControlInfo
	{
		::System::String* name; // 0x10
		::System::UInt32 id; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_AISACCONTROLINFO__CTOR_OFFSET))(this, AB86B43DFE29D347, B767C25FFE5994C1);
		}
	};
}
