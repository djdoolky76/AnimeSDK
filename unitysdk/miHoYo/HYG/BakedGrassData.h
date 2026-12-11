#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BAKEDGRASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA701D70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BakedGrassData_TypeDefinitionIndex = 25804;

	class BakedGrassData : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Int32 clusterSize; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* clusters; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSDATA__CTOR_OFFSET))(this);
		}
	};
}
