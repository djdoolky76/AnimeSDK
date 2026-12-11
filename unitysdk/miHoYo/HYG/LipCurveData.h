#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_LIPCURVEDATA_GET_KEYCOUNT_OFFSET UNITYSDK_OFFSET(0xB777750)
#define MIHOYO_HYG_LIPCURVEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB777600)
#define MIHOYO_HYG_LIPCURVEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB7775F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LipCurveData_TypeDefinitionIndex = 8710;

	class LipCurveData : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt16>* times; // 0x10
		::Il2CppArray<::System::UInt16>* values; // 0x18
		::Il2CppArray<::System::Int16>* inTangents; // 0x20
		::Il2CppArray<::System::Int16>* outTangents; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LIPCURVEDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LIPCURVEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 get_KeyCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LIPCURVEDATA_GET_KEYCOUNT_OFFSET))(this);
		}
	};
}
