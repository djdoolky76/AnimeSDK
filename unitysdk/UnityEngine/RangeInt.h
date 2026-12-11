#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RANGEINT_GET_END_OFFSET UNITYSDK_OFFSET(0x15057A60)
#define UNITYENGINE_RANGEINT__CTOR_OFFSET UNITYSDK_OFFSET(0x15057A50)

namespace UnityEngine
{
	inline static constexpr unsigned int RangeInt_TypeDefinitionIndex = 52247;

	struct alignas(4) RangeInt
	{
		::System::Int32 start; // 0x10
		::System::Int32 length; // 0x14

		::System::Void _ctor(::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RANGEINT__CTOR_OFFSET))(this, BE821AEA28752116, A766843D968F3F74);
		}

		::System::Int32 get_end()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RANGEINT_GET_END_OFFSET))(this);
		}
	};
}
