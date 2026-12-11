#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/ItemParamsListWrapper.h"

namespace Proto { class GadgetInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GADGETINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA0AF920)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GADGETINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA0AF600)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GADGETINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA0AF080)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GADGETINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA0AFA20)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GADGETINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA0AF410)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int GadgetInfoWrapper_TypeDefinitionIndex = 2627;

	struct alignas(8) GadgetInfoWrapper
	{
		::System::UInt32 interactID; // 0x10
		::System::Boolean isEnableInteract; // 0x14
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::System::UInt32>* interactUIDList; // 0x18
		::miHoYo::HYG::Entities::DataWrapper::ItemParamsListWrapper interactCost; // 0x20

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::GadgetInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::GadgetInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GADGETINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::GadgetInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GADGETINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom_1(::Proto::GadgetInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GADGETINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::GadgetInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::GadgetInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GADGETINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GADGETINFOWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
