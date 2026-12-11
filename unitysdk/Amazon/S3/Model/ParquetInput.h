#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_PARQUETINPUT_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6ADA30)
#define AMAZON_S3_MODEL_PARQUETINPUT__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C5F20)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ParquetInput_TypeDefinitionIndex = 53179;

	class ParquetInput : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARQUETINPUT__CTOR_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARQUETINPUT_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}
	};
}
