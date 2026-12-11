#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class Uint32Pair; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_UINT32PAIRWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA97C080)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_UINT32PAIRWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA97C1D0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_UINT32PAIRWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA97C130)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_UINT32PAIRWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA97BFE0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_UINT32PAIRWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA97C280)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int Uint32PairWrapper_TypeDefinitionIndex = 3702;

	struct alignas(4) Uint32PairWrapper
	{
		::System::UInt32 key; // 0x10
		::System::UInt32 value; // 0x14

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_UINT32PAIRWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::Uint32PairWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::Uint32PairWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_UINT32PAIRWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::Uint32PairWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::Uint32PairWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_UINT32PAIRWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::Uint32Pair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Uint32Pair*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_UINT32PAIRWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Proto::Uint32Pair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Uint32Pair*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_UINT32PAIRWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
