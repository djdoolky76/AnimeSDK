#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_UIELEMENTS_UXMLASSET_GET_FULLTYPENAME_OFFSET UNITYSDK_OFFSET(0x151EC700)
#define UNITYENGINE_UIELEMENTS_UXMLASSET_GET_ID_OFFSET UNITYSDK_OFFSET(0x151EC590)
#define UNITYENGINE_UIELEMENTS_UXMLASSET_GET_ORDERINDOCUMENT_OFFSET UNITYSDK_OFFSET(0x151EC560)
#define UNITYENGINE_UIELEMENTS_UXMLASSET_GET_PARENTID_OFFSET UNITYSDK_OFFSET(0x151EC580)
#define UNITYENGINE_UIELEMENTS_UXMLASSET_SETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x151EC570)
#define UNITYENGINE_UIELEMENTS_UXMLASSET_SETORADDPROPERTY_OFFSET UNITYSDK_OFFSET(0x151EC240)
#define UNITYENGINE_UIELEMENTS_UXMLASSET_TRYGETATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x151EC5A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlAsset_TypeDefinitionIndex = 48658;

	class UxmlAsset : public ::System::Object
	{
	public:
		::System::String* m_FullTypeName; // 0x10
		::System::Int32 m_Id; // 0x18
		::System::Int32 m_OrderInDocument; // 0x1C
		::System::Int32 m_ParentId; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::String*>* m_Properties; // 0x28

		::System::Void SetOrAddProperty(::System::String* B2CD6F0768FA5797, ::System::String* A4A297DB790E9AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLASSET_SETORADDPROPERTY_OFFSET))(this, B2CD6F0768FA5797, A4A297DB790E9AC5);
		}

		::System::Int32 get_orderInDocument()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLASSET_GET_ORDERINDOCUMENT_OFFSET))(this);
		}

		::System::Void SetAttribute(::System::String* E72BDBB74FF9E4A2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLASSET_SETATTRIBUTE_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::Int32 get_parentId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLASSET_GET_PARENTID_OFFSET))(this);
		}

		::System::Int32 get_id()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLASSET_GET_ID_OFFSET))(this);
		}

		::System::Boolean TryGetAttributeValue(::System::String* B2CD6F0768FA5797, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLASSET_TRYGETATTRIBUTEVALUE_OFFSET))(this, B2CD6F0768FA5797, E195662459BB85EA);
		}

		::System::String* get_fullTypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLASSET_GET_FULLTYPENAME_OFFSET))(this);
		}
	};
}
