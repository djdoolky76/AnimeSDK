#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15301DC0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x15301D60)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15301E00)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_GET_ID_OFFSET UNITYSDK_OFFSET(0x15301DE0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_GET_NAME_OFFSET UNITYSDK_OFFSET(0x15301E10)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x15301DF0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x15301E20)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x15301DD0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_STYLEPROPERTYIDFROMSTRING_OFFSET UNITYSDK_OFFSET(0x15301CE0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15301EC0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152E8B60)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME__CTOR_OFFSET UNITYSDK_OFFSET(0x15301C50)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyName_TypeDefinitionIndex = 49420;

	struct alignas(8) StylePropertyName
	{
		::UnityEngine::UIElements::StyleSheets::StylePropertyId _id_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _name_k__BackingField; // 0x18

		::System::Void _ctor(::UnityEngine::UIElements::StyleSheets::StylePropertyId B65B8079F59A25D3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME__CTOR_OFFSET))(this, B65B8079F59A25D3);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::StylePropertyName AFCA99D64D1661F2, ::UnityEngine::UIElements::StylePropertyName F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StylePropertyName, ::UnityEngine::UIElements::StylePropertyName))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::UnityEngine::UIElements::StyleSheets::StylePropertyId get_id()
		{
			return ((::UnityEngine::UIElements::StyleSheets::StylePropertyId(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::StylePropertyName AFCA99D64D1661F2, ::UnityEngine::UIElements::StylePropertyName F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StylePropertyName, ::UnityEngine::UIElements::StylePropertyName))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::StylePropertyName EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StylePropertyName))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		static ::UnityEngine::UIElements::StyleSheets::StylePropertyId StylePropertyIdFromString(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::UIElements::StyleSheets::StylePropertyId(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_STYLEPROPERTYIDFROMSTRING_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_GET_NAME_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::StylePropertyName op_Implicit(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::UIElements::StylePropertyName(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_OP_IMPLICIT_OFFSET))(E72BDBB74FF9E4A2);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYNAME_TOSTRING_OFFSET))(this);
		}
	};
}
