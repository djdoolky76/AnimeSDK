#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E2A80717DC759B7D.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_PATHTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xAF03C30)

namespace miHoYo
{
	inline static constexpr unsigned int PathTool_TypeDefinitionIndex = 685;

	class PathTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 id; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::E2A80717DC759B7D>* pathPoints; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_PATHTOOL__CTOR_OFFSET))(this);
		}
	};
}
