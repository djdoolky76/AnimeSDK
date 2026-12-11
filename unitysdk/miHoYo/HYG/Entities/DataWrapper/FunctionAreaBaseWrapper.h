#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PVector2Int.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class FunctionAreaInfo_Types_FunctionAreaBase; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREABASEWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0x8C60B60)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREABASEWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0x8C60C10)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREABASEWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0x8C60A90)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREABASEWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8C609F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREABASEWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0x8C608E0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int FunctionAreaBaseWrapper_TypeDefinitionIndex = 2163;

	struct alignas(4) FunctionAreaBaseWrapper
	{
		::PVector2Int entitySize; // 0x10

		::System::Void WriteTo(::Proto::FunctionAreaInfo_Types_FunctionAreaBase* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREABASEWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREABASEWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom(::Proto::FunctionAreaInfo_Types_FunctionAreaBase* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREABASEWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::FunctionAreaBaseWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::FunctionAreaBaseWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREABASEWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::FunctionAreaBaseWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::FunctionAreaBaseWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREABASEWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
