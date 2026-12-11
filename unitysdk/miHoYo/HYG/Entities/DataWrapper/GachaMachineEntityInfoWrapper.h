#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class GachaMachineEntityInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GACHAMACHINEENTITYINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC110D80)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GACHAMACHINEENTITYINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC111160)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GACHAMACHINEENTITYINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC110E60)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GACHAMACHINEENTITYINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC110AC0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GACHAMACHINEENTITYINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC110BB0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int GachaMachineEntityInfoWrapper_TypeDefinitionIndex = 11589;

	struct alignas(8) GachaMachineEntityInfoWrapper
	{
		::System::UInt32 typeID; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* rewardItemIDList; // 0x18
		::System::Int32 rewardIndex; // 0x20

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GACHAMACHINEENTITYINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void WriteTo(::Proto::GachaMachineEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaMachineEntityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GACHAMACHINEENTITYINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::GachaMachineEntityInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::GachaMachineEntityInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GACHAMACHINEENTITYINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom(::Proto::GachaMachineEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaMachineEntityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GACHAMACHINEENTITYINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::GachaMachineEntityInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::GachaMachineEntityInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GACHAMACHINEENTITYINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
