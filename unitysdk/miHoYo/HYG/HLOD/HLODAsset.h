#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_HLOD_HLODASSET_AFCC39395458F4E8_OFFSET UNITYSDK_OFFSET(0xAB66BC0)
#define MIHOYO_HYG_HLOD_HLODASSET_B04A325FDDB9E4AB_OFFSET UNITYSDK_OFFSET(0xAB66AB0)
#define MIHOYO_HYG_HLOD_HLODASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xAB66B90)

namespace miHoYo::HYG::HLOD
{
	inline static constexpr unsigned int HLODAsset_TypeDefinitionIndex = 4289;

	class HLODAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Single tileSize; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Object*>* tiles; // 0x20
		::Il2CppArray<::System::Object*>* clusters; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_HLODASSET__CTOR_OFFSET))(this);
		}

		static ::System::Boolean B04A325FDDB9E4AB(::UnityEngine::Bounds A8ED4D0DFAAA0FDA, ::System::Single B82146A317BAF170)
		{
			return ((::System::Boolean(*)(::UnityEngine::Bounds, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_HLODASSET_B04A325FDDB9E4AB_OFFSET))(A8ED4D0DFAAA0FDA, B82146A317BAF170);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Object*>* AFCC39395458F4E8(::System::Int32 B63470F42D29D652)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_HLODASSET_AFCC39395458F4E8_OFFSET))(this, B63470F42D29D652);
		}
	};
}
