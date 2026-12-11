#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_SCANRANGE_GET_END_OFFSET UNITYSDK_OFFSET(0xD76D4E0)
#define AMAZON_S3_MODEL_SCANRANGE_GET_START_OFFSET UNITYSDK_OFFSET(0xD76D4C0)
#define AMAZON_S3_MODEL_SCANRANGE_ISSETEND_OFFSET UNITYSDK_OFFSET(0xD76D4D0)
#define AMAZON_S3_MODEL_SCANRANGE_ISSETSTART_OFFSET UNITYSDK_OFFSET(0xD76D4B0)
#define AMAZON_S3_MODEL_SCANRANGE_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD75F3A0)
#define AMAZON_S3_MODEL_SCANRANGE_SET_END_OFFSET UNITYSDK_OFFSET(0xD76D4F0)
#define AMAZON_S3_MODEL_SCANRANGE_SET_START_OFFSET UNITYSDK_OFFSET(0xD76D520)
#define AMAZON_S3_MODEL_SCANRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xD76D510)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ScanRange_TypeDefinitionIndex = 53593;

	class ScanRange : public ::System::Object
	{
	public:
		::System::Nullable_1<::System::Int64> start; // 0x10
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::Int64> end; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SCANRANGE__CTOR_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SCANRANGE_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::System::Int64 get_End()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SCANRANGE_GET_END_OFFSET))(this);
		}

		::System::Void set_End(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SCANRANGE_SET_END_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_Start()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SCANRANGE_GET_START_OFFSET))(this);
		}

		::System::Boolean IsSetEnd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SCANRANGE_ISSETEND_OFFSET))(this);
		}

		::System::Void set_Start(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SCANRANGE_SET_START_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetStart()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SCANRANGE_ISSETSTART_OFFSET))(this);
		}
	};
}
