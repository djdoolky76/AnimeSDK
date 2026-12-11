#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BC7A62DD9753679B__CTOR_OFFSET UNITYSDK_OFFSET(0xD0CD7C0)

inline static constexpr unsigned int BC7A62DD9753679B_TypeDefinitionIndex = 17224;

class BC7A62DD9753679B : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* A26D19B9059E150A; // 0x10
	::UnityEngine::Vector2Int EE025E9087FC1084; // 0x18
	::System::UInt32 A9FAE313D9FA5E55; // 0x20
	::System::UInt32 B5E838D11F7E6DA5; // 0x24
	::System::UInt32 BF068FC37C806593; // 0x28
	::System::UInt32 A798D77589A1327C; // 0x2C
	::System::UInt64 FA95480DE35F02CF; // 0x30
	::System::UInt32 B7B1DD6A2D7BC6EC; // 0x38
	::System::UInt32 ECBF4445AE1B0745; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC7A62DD9753679B__CTOR_OFFSET))(this);
	}
};
