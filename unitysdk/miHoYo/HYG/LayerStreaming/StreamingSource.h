#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/int3.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/LayerStreaming/LayerType.h"
#include "unitysdk/miHoYo/HYG/LayerStreaming/StreamingSourceType.h"

namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCE_GET_ISFIXED_OFFSET UNITYSDK_OFFSET(0xCC997B0)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCE_GET_NEWGUID_OFFSET UNITYSDK_OFFSET(0xCC99540)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCE_ISFORLAYER_OFFSET UNITYSDK_OFFSET(0xCC99880)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCE_SETFIXED_OFFSET UNITYSDK_OFFSET(0xCC997D0)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCE_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0xCC99640)
#define MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC99550)

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int StreamingSource_TypeDefinitionIndex = 15906;

	class StreamingSource : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__Guid()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(StreamingSource_TypeDefinitionIndex)->GetStaticField(0x8EA0, 1);
		}
		::System::Boolean Enabled; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 Id; // 0x14
		::Unity::Mathematics::float3 Position; // 0x18
		::Unity::Mathematics::int3 LastCell; // 0x24
		::System::Single LoadRadius; // 0x30
		::System::Single UnloadRadius; // 0x34
		::miHoYo::HYG::LayerStreaming::StreamingSourceType Type; // 0x38
		::System::Int32 Priority; // 0x3C
		::miHoYo::HYG::LayerStreaming::LayerType LayerMask; // 0x40
		::System::Byte _padding1[0x4];
		::UnityEngine::Transform* Transform; // 0x48
		::System::Func_1<::UnityEngine::Vector3>* PositionGetter; // 0x50
		::System::Boolean IsExclusiveSource; // 0x58
		::System::Byte _padding2[0x7];
		::System::Collections::Generic::List_1<::Unity::Mathematics::int3>* FixedCells; // 0x60

		::System::Void _ctor(::Unity::Mathematics::float3 E9B0D312D0999C8E, ::System::Single A73C4ABAFE21DC1D, ::System::Single B190697DA33C0326, ::miHoYo::HYG::LayerStreaming::LayerType A0B637322D792280, ::miHoYo::HYG::LayerStreaming::StreamingSourceType F001312809ED3B48, ::System::Func_1<::UnityEngine::Vector3>* FAA4D7F036076A6B)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3, ::System::Single, ::System::Single, ::miHoYo::HYG::LayerStreaming::LayerType, ::miHoYo::HYG::LayerStreaming::StreamingSourceType, ::System::Func_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCE__CTOR_OFFSET))(this, E9B0D312D0999C8E, A73C4ABAFE21DC1D, B190697DA33C0326, A0B637322D792280, F001312809ED3B48, FAA4D7F036076A6B);
		}

		::System::Int32 get_NewGuid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCE_GET_NEWGUID_OFFSET))(this);
		}

		::System::Void UpdatePosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCE_UPDATEPOSITION_OFFSET))(this);
		}

		::System::Boolean get_IsFixed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCE_GET_ISFIXED_OFFSET))(this);
		}

		::System::Void SetFixed(::System::Collections::Generic::List_1<::Unity::Mathematics::int3>* E8B66F5C1BEB1AAD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Unity::Mathematics::int3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCE_SETFIXED_OFFSET))(this, E8B66F5C1BEB1AAD);
		}

		::System::Boolean IsForLayer(::miHoYo::HYG::LayerStreaming::LayerType F68450A54BF4A040)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::LayerStreaming::LayerType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_STREAMINGSOURCE_ISFORLAYER_OFFSET))(this, F68450A54BF4A040);
		}
	};
}
