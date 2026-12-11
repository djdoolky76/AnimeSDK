#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainTag.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_BLOCKTERRAINDEBUGVISUALIZER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD20E2D0)
#define MIHOYO_HYG_BLOCKTERRAINDEBUGVISUALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0xD20E290)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlockTerrainDebugVisualizer_TypeDefinitionIndex = 17642;

	class BlockTerrainDebugVisualizer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::BlockTerrainTag, ::UnityEngine::Color>** StaticGet_s_tagColors()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::BlockTerrainTag, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(BlockTerrainDebugVisualizer_TypeDefinitionIndex)->GetStaticField(0x10808, 2);
		}
		::System::Boolean enableVisualization; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 visualizeRange; // 0x24
		::System::Int32 fontSize; // 0x28
		::UnityEngine::Vector3 textOffset; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLOCKTERRAINDEBUGVISUALIZER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLOCKTERRAINDEBUGVISUALIZER__CCTOR_OFFSET))();
		}
	};
}
