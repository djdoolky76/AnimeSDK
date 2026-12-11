#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNodeType.h"
#include "unitysdk/MiHoYo/Sophon/JSONTextMode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode_Enumerator.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MIHOYO_SOPHON_JSONSTRING_EQUALS_OFFSET UNITYSDK_OFFSET(0x851EBC0)
#define MIHOYO_SOPHON_JSONSTRING_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x851EAC0)
#define MIHOYO_SOPHON_JSONSTRING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x851EAE0)
#define MIHOYO_SOPHON_JSONSTRING_GET_ISSTRING_OFFSET UNITYSDK_OFFSET(0x851EB10)
#define MIHOYO_SOPHON_JSONSTRING_GET_TAG_OFFSET UNITYSDK_OFFSET(0x851EAA0)
#define MIHOYO_SOPHON_JSONSTRING_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x851EE80)
#define MIHOYO_SOPHON_JSONSTRING_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x851EAB0)
#define MIHOYO_SOPHON_JSONSTRING_WRITETOSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x851EB20)
#define MIHOYO_SOPHON_JSONSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0x851C910)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int JSONString_TypeDefinitionIndex = 46906;

	class JSONString : public ::MiHoYo::Sophon::JSONNode
	{
	public:
		::System::String* m_Data; // 0x10

		::System::Void _ctor(::System::String* BDBBD50FDFE6A180)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONSTRING__CTOR_OFFSET))(this, BDBBD50FDFE6A180);
		}

		::MiHoYo::Sophon::JSONNodeType get_Tag()
		{
			return ((::MiHoYo::Sophon::JSONNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONSTRING_GET_TAG_OFFSET))(this);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONSTRING_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::MiHoYo::Sophon::JSONNode_Enumerator GetEnumerator()
		{
			return ((::MiHoYo::Sophon::JSONNode_Enumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONSTRING_GETENUMERATOR_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONSTRING_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get_IsString()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONSTRING_GET_ISSTRING_OFFSET))(this);
		}

		::System::Void WriteToStringBuilder(::System::Text::StringBuilder* F1F4F3A3819788DA, ::System::Int32 AB7F24E77481D8CA, ::System::Int32 E1B5433E179E1387, ::MiHoYo::Sophon::JSONTextMode B857F0E2337428EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::MiHoYo::Sophon::JSONTextMode))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONSTRING_WRITETOSTRINGBUILDER_OFFSET))(this, F1F4F3A3819788DA, AB7F24E77481D8CA, E1B5433E179E1387, B857F0E2337428EC);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONSTRING_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONSTRING_GET_VALUE_OFFSET))(this);
		}
	};
}
