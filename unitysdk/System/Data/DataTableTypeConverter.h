#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/ReferenceConverter.h"

namespace System::ComponentModel { class ITypeDescriptorContext; }

#define SYSTEM_DATA_DATATABLETYPECONVERTER_GETPROPERTIESSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1479F660)
#define SYSTEM_DATA_DATATABLETYPECONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1479F600)

namespace System::Data
{
	inline static constexpr unsigned int DataTableTypeConverter_TypeDefinitionIndex = 54080;

	class DataTableTypeConverter : public ::System::ComponentModel::ReferenceConverter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLETYPECONVERTER__CTOR_OFFSET))(this);
		}

		::System::Boolean GetPropertiesSupported(::System::ComponentModel::ITypeDescriptorContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::ITypeDescriptorContext*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLETYPECONVERTER_GETPROPERTIESSUPPORTED_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
