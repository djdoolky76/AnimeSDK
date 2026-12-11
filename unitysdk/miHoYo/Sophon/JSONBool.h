#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNodeType.h"
#include "unitysdk/MiHoYo/Sophon/JSONTextMode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode_Enumerator.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MIHOYO_SOPHON_JSONBOOL_EQUALS_OFFSET UNITYSDK_OFFSET(0x855C3B0)
#define MIHOYO_SOPHON_JSONBOOL_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x855C280)
#define MIHOYO_SOPHON_JSONBOOL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x855C330)
#define MIHOYO_SOPHON_JSONBOOL_GET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x855C2B0)
#define MIHOYO_SOPHON_JSONBOOL_GET_ISBOOLEAN_OFFSET UNITYSDK_OFFSET(0x855C230)
#define MIHOYO_SOPHON_JSONBOOL_GET_TAG_OFFSET UNITYSDK_OFFSET(0x855C320)
#define MIHOYO_SOPHON_JSONBOOL_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x855C3D0)
#define MIHOYO_SOPHON_JSONBOOL_SET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x855C2A0)
#define MIHOYO_SOPHON_JSONBOOL_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x855C3F0)
#define MIHOYO_SOPHON_JSONBOOL_WRITETOSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x855C240)
#define MIHOYO_SOPHON_JSONBOOL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x855C340)
#define MIHOYO_SOPHON_JSONBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x855C2C0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int JSONBool_TypeDefinitionIndex = 47164;

	class JSONBool : public ::MiHoYo::Sophon::JSONNode
	{
	public:
		::System::Boolean m_Data; // 0x10

		::System::Void _ctor(::System::Boolean BDBBD50FDFE6A180)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONBOOL__CTOR_OFFSET))(this, BDBBD50FDFE6A180);
		}

		::System::Void _ctor_1(::System::String* BDBBD50FDFE6A180)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONBOOL__CTOR_1_OFFSET))(this, BDBBD50FDFE6A180);
		}

		::System::Boolean get_IsBoolean()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONBOOL_GET_ISBOOLEAN_OFFSET))(this);
		}

		::System::Void WriteToStringBuilder(::System::Text::StringBuilder* F1F4F3A3819788DA, ::System::Int32 AB7F24E77481D8CA, ::System::Int32 E1B5433E179E1387, ::MiHoYo::Sophon::JSONTextMode B857F0E2337428EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::MiHoYo::Sophon::JSONTextMode))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONBOOL_WRITETOSTRINGBUILDER_OFFSET))(this, F1F4F3A3819788DA, AB7F24E77481D8CA, E1B5433E179E1387, B857F0E2337428EC);
		}

		::MiHoYo::Sophon::JSONNode_Enumerator GetEnumerator()
		{
			return ((::MiHoYo::Sophon::JSONNode_Enumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONBOOL_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void set_AsBool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONBOOL_SET_ASBOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AsBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONBOOL_GET_ASBOOL_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNodeType get_Tag()
		{
			return ((::MiHoYo::Sophon::JSONNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONBOOL_GET_TAG_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONBOOL_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONBOOL_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONBOOL_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONBOOL_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
