#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/BaseNumberConverter.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Globalization { class NumberFormatInfo; }

#define SYSTEM_COMPONENTMODEL_UINT32CONVERTER_FROMSTRING_1_OFFSET UNITYSDK_OFFSET(0x14A44EE0)
#define SYSTEM_COMPONENTMODEL_UINT32CONVERTER_FROMSTRING_OFFSET UNITYSDK_OFFSET(0x14A44EB0)
#define SYSTEM_COMPONENTMODEL_UINT32CONVERTER_GET_TARGETTYPE_OFFSET UNITYSDK_OFFSET(0x14A44EA0)
#define SYSTEM_COMPONENTMODEL_UINT32CONVERTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14A44F50)
#define SYSTEM_COMPONENTMODEL_UINT32CONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A44E90)

namespace System::ComponentModel
{
	inline static constexpr unsigned int UInt32Converter_TypeDefinitionIndex = 50107;

	class UInt32Converter : public ::System::ComponentModel::BaseNumberConverter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_UINT32CONVERTER__CTOR_OFFSET))(this);
		}

		::System::Type* get_TargetType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_UINT32CONVERTER_GET_TARGETTYPE_OFFSET))(this);
		}

		::System::Object* FromString(::System::String* E195662459BB85EA, ::System::Int32 BE3F68F3784A1BA6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_UINT32CONVERTER_FROMSTRING_OFFSET))(this, E195662459BB85EA, BE3F68F3784A1BA6);
		}

		::System::Object* FromString_1(::System::String* E195662459BB85EA, ::System::Globalization::NumberFormatInfo* A242C79CC15C5A15)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_UINT32CONVERTER_FROMSTRING_1_OFFSET))(this, E195662459BB85EA, A242C79CC15C5A15);
		}

		::System::String* ToString(::System::Object* E195662459BB85EA, ::System::Globalization::NumberFormatInfo* A242C79CC15C5A15)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_UINT32CONVERTER_TOSTRING_OFFSET))(this, E195662459BB85EA, A242C79CC15C5A15);
		}
	};
}
