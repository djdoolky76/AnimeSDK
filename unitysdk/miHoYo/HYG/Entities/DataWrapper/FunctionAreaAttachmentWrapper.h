#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class FunctionAreaInfo_Types_FunctionAreaAttachment; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAATTACHMENTWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xBAD2AA0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAATTACHMENTWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xBAD2C20)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAATTACHMENTWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBAD29F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAATTACHMENTWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBAD2950)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAATTACHMENTWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xBAD2B70)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int FunctionAreaAttachmentWrapper_TypeDefinitionIndex = 9854;

	struct alignas(4) FunctionAreaAttachmentWrapper
	{
		::System::Boolean isWithBluePrint; // 0x10
		::System::Boolean isFixPosition; // 0x11

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAATTACHMENTWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::FunctionAreaAttachmentWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::FunctionAreaAttachmentWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAATTACHMENTWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::FunctionAreaAttachmentWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::FunctionAreaAttachmentWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAATTACHMENTWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAATTACHMENTWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom_1(::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FUNCTIONAREAATTACHMENTWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
