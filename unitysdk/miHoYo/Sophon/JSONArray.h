#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNodeType.h"
#include "unitysdk/MiHoYo/Sophon/JSONTextMode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode_Enumerator.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }

#define MIHOYO_SOPHON_JSONARRAY_ADD_OFFSET UNITYSDK_OFFSET(0x84FA400)
#define MIHOYO_SOPHON_JSONARRAY_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x84FA1B0)
#define MIHOYO_SOPHON_JSONARRAY_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x84FA130)
#define MIHOYO_SOPHON_JSONARRAY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x84F9CE0)
#define MIHOYO_SOPHON_JSONARRAY_GET_INLINE_OFFSET UNITYSDK_OFFSET(0x84FA8E0)
#define MIHOYO_SOPHON_JSONARRAY_GET_ISARRAY_OFFSET UNITYSDK_OFFSET(0x84FA9B0)
#define MIHOYO_SOPHON_JSONARRAY_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x84FA380)
#define MIHOYO_SOPHON_JSONARRAY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x84FA240)
#define MIHOYO_SOPHON_JSONARRAY_GET_TAG_OFFSET UNITYSDK_OFFSET(0x84FA750)
#define MIHOYO_SOPHON_JSONARRAY_REMOVE_1_OFFSET UNITYSDK_OFFSET(0x84FA9C0)
#define MIHOYO_SOPHON_JSONARRAY_REMOVE_OFFSET UNITYSDK_OFFSET(0x84FA0D0)
#define MIHOYO_SOPHON_JSONARRAY_SET_INLINE_OFFSET UNITYSDK_OFFSET(0x84FA230)
#define MIHOYO_SOPHON_JSONARRAY_SET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x84FA760)
#define MIHOYO_SOPHON_JSONARRAY_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x84FA580)
#define MIHOYO_SOPHON_JSONARRAY_WRITETOSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x84F9D00)
#define MIHOYO_SOPHON_JSONARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x84FA8F0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int JSONArray_TypeDefinitionIndex = 46866;

	class JSONArray : public ::MiHoYo::Sophon::JSONNode
	{
	public:
		::System::Collections::Generic::List_1<::MiHoYo::Sophon::JSONNode*>* m_List; // 0x10
		::System::Boolean inline_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY__CTOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_GET_COUNT_OFFSET))(this);
		}

		::System::Void WriteToStringBuilder(::System::Text::StringBuilder* F1F4F3A3819788DA, ::System::Int32 AB7F24E77481D8CA, ::System::Int32 E1B5433E179E1387, ::MiHoYo::Sophon::JSONTextMode B857F0E2337428EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::MiHoYo::Sophon::JSONTextMode))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_WRITETOSTRINGBUILDER_OFFSET))(this, F1F4F3A3819788DA, AB7F24E77481D8CA, E1B5433E179E1387, B857F0E2337428EC);
		}

		::MiHoYo::Sophon::JSONNode* Remove(::MiHoYo::Sophon::JSONNode* AFC68BEF08812345)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_REMOVE_OFFSET))(this, AFC68BEF08812345);
		}

		::System::Collections::Generic::IEnumerable_1<::MiHoYo::Sophon::JSONNode*>* get_Children()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::MiHoYo::Sophon::JSONNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_GET_CHILDREN_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNode_Enumerator GetEnumerator()
		{
			return ((::MiHoYo::Sophon::JSONNode_Enumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void set_Inline(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_SET_INLINE_OFFSET))(this, E195662459BB85EA);
		}

		::MiHoYo::Sophon::JSONNode* get_Item(::System::Int32 ED985126ED714B16)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_GET_ITEM_OFFSET))(this, ED985126ED714B16);
		}

		::MiHoYo::Sophon::JSONNode* get_Item_1(::System::String* EC2138A0D4DAE5BB)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_GET_ITEM_1_OFFSET))(this, EC2138A0D4DAE5BB);
		}

		::System::Void Add(::System::String* EC2138A0D4DAE5BB, ::MiHoYo::Sophon::JSONNode* ECADA43A5663A72B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_ADD_OFFSET))(this, EC2138A0D4DAE5BB, ECADA43A5663A72B);
		}

		::System::Void set_Item(::System::Int32 ED985126ED714B16, ::MiHoYo::Sophon::JSONNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_SET_ITEM_OFFSET))(this, ED985126ED714B16, E195662459BB85EA);
		}

		::MiHoYo::Sophon::JSONNodeType get_Tag()
		{
			return ((::MiHoYo::Sophon::JSONNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_GET_TAG_OFFSET))(this);
		}

		::System::Void set_Item_1(::System::String* EC2138A0D4DAE5BB, ::MiHoYo::Sophon::JSONNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_SET_ITEM_1_OFFSET))(this, EC2138A0D4DAE5BB, E195662459BB85EA);
		}

		::System::Boolean get_Inline()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_GET_INLINE_OFFSET))(this);
		}

		::System::Boolean get_IsArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_GET_ISARRAY_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNode* Remove_1(::System::Int32 ED985126ED714B16)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONARRAY_REMOVE_1_OFFSET))(this, ED985126ED714B16);
		}
	};
}
