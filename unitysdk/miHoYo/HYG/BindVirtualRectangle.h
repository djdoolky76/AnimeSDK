#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ScaleVirtualCell; }
namespace miHoYo::HYG { class VirtualRectangleCell; }

#define MIHOYO_HYG_BINDVIRTUALRECTANGLE__CTOR_OFFSET UNITYSDK_OFFSET(0xAAAB6F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BindVirtualRectangle_TypeDefinitionIndex = 4013;

	class BindVirtualRectangle : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::VirtualRectangleCell*>* _virtualRectangleList; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::ScaleVirtualCell*>* _scaleVirtualCellList; // 0x28
		::System::Single _detectCellSize; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDVIRTUALRECTANGLE__CTOR_OFFSET))(this);
		}
	};
}
