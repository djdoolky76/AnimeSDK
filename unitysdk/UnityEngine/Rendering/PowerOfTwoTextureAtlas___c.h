#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { template <typename T> class Comparison_1; }

#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CFA370)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14CFA3B0)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS___C__RELAYOUTENTRIES_B__23_0_OFFSET UNITYSDK_OFFSET(0x14CFA3C0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int PowerOfTwoTextureAtlas___c_TypeDefinitionIndex = 54481;

	class PowerOfTwoTextureAtlas___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::ValueTuple_2<::System::Int32, ::UnityEngine::Vector2Int>>** StaticGet___9__23_0()
		{
			return (::System::Comparison_1<::System::ValueTuple_2<::System::Int32, ::UnityEngine::Vector2Int>>**)Il2CppClass::FromTypeDefinitionIndex(PowerOfTwoTextureAtlas___c_TypeDefinitionIndex)->GetStaticField(0x288C0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PowerOfTwoTextureAtlas___c_TypeDefinitionIndex)->GetStaticField(0x288C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _RelayoutEntries_b__23_0(::System::ValueTuple_2<::System::Int32, ::UnityEngine::Vector2Int> F462F3258057AC42, ::System::ValueTuple_2<::System::Int32, ::UnityEngine::Vector2Int> FC0F5E5C5A7EE448)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::UnityEngine::Vector2Int>, ::System::ValueTuple_2<::System::Int32, ::UnityEngine::Vector2Int>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS___C__RELAYOUTENTRIES_B__23_0_OFFSET))(this, F462F3258057AC42, FC0F5E5C5A7EE448);
		}
	};
}
