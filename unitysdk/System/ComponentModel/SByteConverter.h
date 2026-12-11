#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/BaseNumberConverter.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Globalization { class NumberFormatInfo; }

#define SYSTEM_COMPONENTMODEL_SBYTECONVERTER_FROMSTRING_1_OFFSET UNITYSDK_OFFSET(0x14A96460)
#define SYSTEM_COMPONENTMODEL_SBYTECONVERTER_FROMSTRING_OFFSET UNITYSDK_OFFSET(0x14A96290)
#define SYSTEM_COMPONENTMODEL_SBYTECONVERTER_GET_TARGETTYPE_OFFSET UNITYSDK_OFFSET(0x14A96300)
#define SYSTEM_COMPONENTMODEL_SBYTECONVERTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14A96310)
#define SYSTEM_COMPONENTMODEL_SBYTECONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A96280)

namespace System::ComponentModel
{
	inline static constexpr unsigned int SByteConverter_TypeDefinitionIndex = 50342;

	class SByteConverter : public ::System::ComponentModel::BaseNumberConverter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_SBYTECONVERTER__CTOR_OFFSET))(this);
		}

		::System::Object* FromString(::System::String* E195662459BB85EA, ::System::Globalization::NumberFormatInfo* A242C79CC15C5A15)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_SBYTECONVERTER_FROMSTRING_OFFSET))(this, E195662459BB85EA, A242C79CC15C5A15);
		}

		::System::Type* get_TargetType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_SBYTECONVERTER_GET_TARGETTYPE_OFFSET))(this);
		}

		::System::String* ToString(::System::Object* E195662459BB85EA, ::System::Globalization::NumberFormatInfo* A242C79CC15C5A15)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_SBYTECONVERTER_TOSTRING_OFFSET))(this, E195662459BB85EA, A242C79CC15C5A15);
		}

		::System::Object* FromString_1(::System::String* E195662459BB85EA, ::System::Int32 BE3F68F3784A1BA6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_SBYTECONVERTER_FROMSTRING_1_OFFSET))(this, E195662459BB85EA, BE3F68F3784A1BA6);
		}
	};
}
