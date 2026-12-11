#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphResourceType.h"

namespace System { class Object; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C904E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C91C20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C90580)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x14C91C10)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_GET_ITYPE_OFFSET UNITYSDK_OFFSET(0x14C91CC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x14C91D80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_ISVALID_OFFSET UNITYSDK_OFFSET(0x14C903E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_NEWFRAME_OFFSET UNITYSDK_OFFSET(0x14C91CF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14C91BE0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x14C91CB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C91C90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C90200)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int ResourceHandle_TypeDefinitionIndex = 54206;

	struct alignas(4) ResourceHandle
	{
		static ::System::UInt32* StaticGet_s_CurrentValidBit()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(ResourceHandle_TypeDefinitionIndex)->GetStaticField(0xAA0C, 1);
		}
		static ::System::UInt32* StaticGet_s_SharedResourceValidBit()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(ResourceHandle_TypeDefinitionIndex)->GetStaticField(0xAA10, 1);
		}
		// static const ::System::UInt32 kValidityMask = 0xFFFF0000; // 0x0
		// static const ::System::UInt32 kIndexMask = 0xFFFF; // 0x0
		::System::UInt32 m_Value; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType _type_k__BackingField; // 0x14

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 E195662459BB85EA, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType F001312809ED3B48, ::System::Boolean BE0E086FE3FD5583)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE__CTOR_OFFSET))(this, E195662459BB85EA, F001312809ED3B48, BE0E086FE3FD5583);
		}

		/*
		static ::System::Int32 op_Implicit(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_OP_IMPLICIT_OFFSET))(E60C781D5FF2FD9B);
		}
		*/

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_GET_INDEX_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void set_type(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_iType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_GET_ITYPE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Void NewFrame(::System::Int32 F8C49C437A16CECC)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_NEWFRAME_OFFSET))(F8C49C437A16CECC);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType get_type()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RESOURCEHANDLE_ISVALID_OFFSET))(this);
		}
	};
}
