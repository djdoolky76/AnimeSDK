#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNodeType.h"
#include "unitysdk/MiHoYo/Sophon/JSONTextMode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode_Enumerator.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MIHOYO_SOPHON_JSONNUMBER_EQUALS_OFFSET UNITYSDK_OFFSET(0x84D5770)
#define MIHOYO_SOPHON_JSONNUMBER_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x84D5B30)
#define MIHOYO_SOPHON_JSONNUMBER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x84D5A40)
#define MIHOYO_SOPHON_JSONNUMBER_GET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x84D5980)
#define MIHOYO_SOPHON_JSONNUMBER_GET_ASLONG_OFFSET UNITYSDK_OFFSET(0x84D5A90)
#define MIHOYO_SOPHON_JSONNUMBER_GET_ISNUMBER_OFFSET UNITYSDK_OFFSET(0x84D5B10)
#define MIHOYO_SOPHON_JSONNUMBER_GET_TAG_OFFSET UNITYSDK_OFFSET(0x84D5A80)
#define MIHOYO_SOPHON_JSONNUMBER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x84D56A0)
#define MIHOYO_SOPHON_JSONNUMBER_ISNUMERIC_OFFSET UNITYSDK_OFFSET(0x84D5900)
#define MIHOYO_SOPHON_JSONNUMBER_SET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x84D5A70)
#define MIHOYO_SOPHON_JSONNUMBER_SET_ASLONG_OFFSET UNITYSDK_OFFSET(0x84D5B20)
#define MIHOYO_SOPHON_JSONNUMBER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x84D5990)
#define MIHOYO_SOPHON_JSONNUMBER_WRITETOSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x84D5730)
#define MIHOYO_SOPHON_JSONNUMBER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x84D5AA0)
#define MIHOYO_SOPHON_JSONNUMBER__CTOR_OFFSET UNITYSDK_OFFSET(0x84D59D0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int JSONNumber_TypeDefinitionIndex = 46757;

	class JSONNumber : public ::MiHoYo::Sophon::JSONNode
	{
	public:
		::System::Double m_Data; // 0x10

		::System::Void _ctor(::System::Double BDBBD50FDFE6A180)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER__CTOR_OFFSET))(this, BDBBD50FDFE6A180);
		}

		::System::Void _ctor_1(::System::String* BDBBD50FDFE6A180)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER__CTOR_1_OFFSET))(this, BDBBD50FDFE6A180);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER_GET_VALUE_OFFSET))(this);
		}

		::System::Void WriteToStringBuilder(::System::Text::StringBuilder* F1F4F3A3819788DA, ::System::Int32 AB7F24E77481D8CA, ::System::Int32 E1B5433E179E1387, ::MiHoYo::Sophon::JSONTextMode B857F0E2337428EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::MiHoYo::Sophon::JSONTextMode))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER_WRITETOSTRINGBUILDER_OFFSET))(this, F1F4F3A3819788DA, AB7F24E77481D8CA, E1B5433E179E1387, B857F0E2337428EC);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Double get_AsDouble()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER_GET_ASDOUBLE_OFFSET))(this);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_AsDouble(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER_SET_ASDOUBLE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean IsNumeric(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER_ISNUMERIC_OFFSET))(E195662459BB85EA);
		}

		::MiHoYo::Sophon::JSONNodeType get_Tag()
		{
			return ((::MiHoYo::Sophon::JSONNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER_GET_TAG_OFFSET))(this);
		}

		::System::Int64 get_AsLong()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER_GET_ASLONG_OFFSET))(this);
		}

		::System::Boolean get_IsNumber()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER_GET_ISNUMBER_OFFSET))(this);
		}

		::System::Void set_AsLong(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER_SET_ASLONG_OFFSET))(this, E195662459BB85EA);
		}

		::MiHoYo::Sophon::JSONNode_Enumerator GetEnumerator()
		{
			return ((::MiHoYo::Sophon::JSONNode_Enumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNUMBER_GETENUMERATOR_OFFSET))(this);
		}
	};
}
