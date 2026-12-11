#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

class FABE87290000AA33;
namespace UnityEngine { class TextAsset; }

#define FABE87290000AA33_FFE02DCF83F121BE_F821E4301DD64F9A_OFFSET UNITYSDK_OFFSET(0x86EF3F0)
#define FABE87290000AA33_FFE02DCF83F121BE__CTOR_OFFSET UNITYSDK_OFFSET(0x86EEA10)

inline static constexpr unsigned int FABE87290000AA33_FFE02DCF83F121BE_TypeDefinitionIndex = 19065;

class FABE87290000AA33_FFE02DCF83F121BE : public ::System::Object
{
public:
	::FABE87290000AA33* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::Tile::TVector2Int F86370236E72A77F; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABE87290000AA33_FFE02DCF83F121BE__CTOR_OFFSET))(this);
	}

	::System::Void F821E4301DD64F9A(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean F56452E267C241F0, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::TextAsset* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::TextAsset*))((::PBYTE)hIl2Cpp + FABE87290000AA33_FFE02DCF83F121BE_F821E4301DD64F9A_OFFSET))(this, F53C488BAE32CF2B, F56452E267C241F0, E60C781D5FF2FD9B, F01894C7D94557FD);
	}
};
