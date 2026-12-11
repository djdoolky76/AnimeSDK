#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHOCDINO_UIFX_RECTPACKER___C__DISPLAYCLASS23_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD816180)
#define CHOCDINO_UIFX_RECTPACKER___C__DISPLAYCLASS23_0__PACK_B__0_OFFSET UNITYSDK_OFFSET(0xD8161F0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int RectPacker___c__DisplayClass23_0_TypeDefinitionIndex = 57928;

	class RectPacker___c__DisplayClass23_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* sizes; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER___C__DISPLAYCLASS23_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _Pack_b__0(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER___C__DISPLAYCLASS23_0__PACK_B__0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
