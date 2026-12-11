#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNodeType.h"
#include "unitysdk/MiHoYo/Sophon/JSONTextMode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode_Enumerator.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MIHOYO_SOPHON_JSONNULL_CREATEORGET_OFFSET UNITYSDK_OFFSET(0x83D4E00)
#define MIHOYO_SOPHON_JSONNULL_EQUALS_OFFSET UNITYSDK_OFFSET(0x83D4D80)
#define MIHOYO_SOPHON_JSONNULL_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x83D4D60)
#define MIHOYO_SOPHON_JSONNULL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x83D4DF0)
#define MIHOYO_SOPHON_JSONNULL_GET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x83D4CD0)
#define MIHOYO_SOPHON_JSONNULL_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x83D4D30)
#define MIHOYO_SOPHON_JSONNULL_GET_TAG_OFFSET UNITYSDK_OFFSET(0x83D4D10)
#define MIHOYO_SOPHON_JSONNULL_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x83D4D50)
#define MIHOYO_SOPHON_JSONNULL_SET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x83D4D20)
#define MIHOYO_SOPHON_JSONNULL_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x83D4D40)
#define MIHOYO_SOPHON_JSONNULL_WRITETOSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x83D4CE0)
#define MIHOYO_SOPHON_JSONNULL__CCTOR_OFFSET UNITYSDK_OFFSET(0x83D4C10)
#define MIHOYO_SOPHON_JSONNULL__CTOR_OFFSET UNITYSDK_OFFSET(0x83D4C90)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int JSONNull_TypeDefinitionIndex = 46182;

	class JSONNull : public ::MiHoYo::Sophon::JSONNode
	{
	public:
		static ::MiHoYo::Sophon::JSONNull** StaticGet_m_StaticInstance()
		{
			return (::MiHoYo::Sophon::JSONNull**)Il2CppClass::FromTypeDefinitionIndex(JSONNull_TypeDefinitionIndex)->GetStaticField(0x4B10, 2);
		}
		static ::System::Boolean* StaticGet_reuseSameInstance()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JSONNull_TypeDefinitionIndex)->GetStaticField(0x50C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNULL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNULL__CTOR_OFFSET))(this);
		}

		::System::Boolean get_AsBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNULL_GET_ASBOOL_OFFSET))(this);
		}

		::System::Void WriteToStringBuilder(::System::Text::StringBuilder* F1F4F3A3819788DA, ::System::Int32 AB7F24E77481D8CA, ::System::Int32 E1B5433E179E1387, ::MiHoYo::Sophon::JSONTextMode B857F0E2337428EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::MiHoYo::Sophon::JSONTextMode))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNULL_WRITETOSTRINGBUILDER_OFFSET))(this, F1F4F3A3819788DA, AB7F24E77481D8CA, E1B5433E179E1387, B857F0E2337428EC);
		}

		::MiHoYo::Sophon::JSONNodeType get_Tag()
		{
			return ((::MiHoYo::Sophon::JSONNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNULL_GET_TAG_OFFSET))(this);
		}

		::System::Void set_AsBool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNULL_SET_ASBOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNULL_GET_ISNULL_OFFSET))(this);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNULL_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNULL_GET_VALUE_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNode_Enumerator GetEnumerator()
		{
			return ((::MiHoYo::Sophon::JSONNode_Enumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNULL_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNULL_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNULL_GETHASHCODE_OFFSET))(this);
		}

		static ::MiHoYo::Sophon::JSONNull* CreateOrGet()
		{
			return ((::MiHoYo::Sophon::JSONNull*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNULL_CREATEORGET_OFFSET))();
		}
	};
}
