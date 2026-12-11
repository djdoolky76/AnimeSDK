#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_FISHSTATETRANSITION_GET_HASANY_OFFSET UNITYSDK_OFFSET(0xCED58D0)
#define MIHOYO_HYG_FISHSTATETRANSITION_GET_TOACCEL_OFFSET UNITYSDK_OFFSET(0xCED5900)
#define MIHOYO_HYG_FISHSTATETRANSITION_GET_TOCRUISE_OFFSET UNITYSDK_OFFSET(0xCED58F0)
#define MIHOYO_HYG_FISHSTATETRANSITION_GET_TOHOVER_OFFSET UNITYSDK_OFFSET(0xCED57F0)
#define MIHOYO_HYG_FISHSTATETRANSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCED5800)
#define MIHOYO_HYG_FISHSTATETRANSITION_TOARRAY_OFFSET UNITYSDK_OFFSET(0xCED5910)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishStateTransition_TypeDefinitionIndex = 16672;

	struct alignas(4) FishStateTransition
	{
		::System::Int32 _toCruise; // 0x10
		::System::Int32 _toAccel; // 0x14
		::System::Int32 _toHover; // 0x18

		::System::Int32 get_ToHover()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHSTATETRANSITION_GET_TOHOVER_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHSTATETRANSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_HasAny()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHSTATETRANSITION_GET_HASANY_OFFSET))(this);
		}

		::System::Int32 get_ToCruise()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHSTATETRANSITION_GET_TOCRUISE_OFFSET))(this);
		}

		::System::Int32 get_ToAccel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHSTATETRANSITION_GET_TOACCEL_OFFSET))(this);
		}

		::Il2CppArray<::System::Int32>* ToArray()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHSTATETRANSITION_TOARRAY_OFFSET))(this);
		}
	};
}
