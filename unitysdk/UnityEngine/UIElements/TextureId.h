#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITYENGINE_UIELEMENTS_TEXTUREID_CONVERTTOGPU_OFFSET UNITYSDK_OFFSET(0x152D2EE0)
#define UNITYENGINE_UIELEMENTS_TEXTUREID_EQUALS_OFFSET UNITYSDK_OFFSET(0x152D2D40)
#define UNITYENGINE_UIELEMENTS_TEXTUREID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x152D2D30)
#define UNITYENGINE_UIELEMENTS_TEXTUREID_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x152D2F40)
#define UNITYENGINE_UIELEMENTS_TEXTUREID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x152D2E50)
#define UNITYENGINE_UIELEMENTS_TEXTUREID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x152D2E80)
#define UNITYENGINE_UIELEMENTS_TEXTUREID__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D2E60)
#define UNITYENGINE_UIELEMENTS_TEXTUREID__CTOR_OFFSET UNITYSDK_OFFSET(0x152D2E70)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextureId_TypeDefinitionIndex = 49262;

	struct alignas(4) TextureId
	{
		static ::UnityEngine::UIElements::TextureId* StaticGet_invalid()
		{
			return (::UnityEngine::UIElements::TextureId*)Il2CppClass::FromTypeDefinitionIndex(TextureId_TypeDefinitionIndex)->GetStaticField(0xCC38, 1);
		}
		::System::Int32 m_Index; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREID__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREID__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREID_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREID_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::TextureId FCE701EDA934F910, ::UnityEngine::UIElements::TextureId EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::TextureId, ::UnityEngine::UIElements::TextureId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREID_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::TextureId FCE701EDA934F910, ::UnityEngine::UIElements::TextureId EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::TextureId, ::UnityEngine::UIElements::TextureId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREID_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Single ConvertToGpu()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREID_CONVERTTOGPU_OFFSET))(this);
		}

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTUREID_GET_INDEX_OFFSET))(this);
		}
	};
}
