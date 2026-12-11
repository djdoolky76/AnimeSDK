#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FunctionAreaInfo_FunctionAreaDataOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/FunctionAreaAttachmentWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/FunctionAreaBaseWrapper.h"

namespace Proto { class FunctionAreaInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xCC5B8A0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xCC5BCA0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xCC5B980)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC5BBF0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xCC5BA60)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int FunctionAreaInfoWrapper_TypeDefinitionIndex = 15775;

	struct alignas(4) FunctionAreaInfoWrapper
	{
		::Proto::FunctionAreaInfo_FunctionAreaDataOneofCase functionAreaDataCase; // 0x10
		::miHoYo::HYG::Entities::DataWrapper::FunctionAreaBaseWrapper funcAreaBase; // 0x14
		::miHoYo::HYG::Entities::DataWrapper::FunctionAreaAttachmentWrapper funcAreaAttachment; // 0x1C

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::FunctionAreaInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::FunctionAreaInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::FunctionAreaInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::FunctionAreaInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::FunctionAreaInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom_1(::Proto::FunctionAreaInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
