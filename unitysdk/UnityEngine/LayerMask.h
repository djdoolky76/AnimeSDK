#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define UNITYENGINE_LAYERMASK_GETMASK_OFFSET UNITYSDK_OFFSET(0x15056480)
#define UNITYENGINE_LAYERMASK_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x15056550)
#define UNITYENGINE_LAYERMASK_LAYERTONAME_OFFSET UNITYSDK_OFFSET(0x15056460)
#define UNITYENGINE_LAYERMASK_NAMETOLAYER_OFFSET UNITYSDK_OFFSET(0x15056530)
#define UNITYENGINE_LAYERMASK_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x15056540)
#define UNITYENGINE_LAYERMASK_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x15056470)
#define UNITYENGINE_LAYERMASK_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x15056560)

namespace UnityEngine
{
	inline static constexpr unsigned int LayerMask_TypeDefinitionIndex = 52227;

	struct alignas(4) LayerMask
	{
		::System::Int32 m_Mask; // 0x10

		static ::System::String* LayerToName(::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_LAYERMASK_LAYERTONAME_OFFSET))(B85D74BA09C7BCB4);
		}

		/*
		static ::System::Int32 op_Implicit(::UnityEngine::LayerMask FA69CB9DC0515936)
		{
			return ((::System::Int32(*)(::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + UNITYENGINE_LAYERMASK_OP_IMPLICIT_OFFSET))(FA69CB9DC0515936);
		}
		*/

		static ::System::Int32 GetMask(::Il2CppArray<::System::String*>* E82826F72F1E23D9)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_LAYERMASK_GETMASK_OFFSET))(E82826F72F1E23D9);
		}

		/*
		static ::UnityEngine::LayerMask op_Implicit_1(::System::Int32 E3C444DB9755230E)
		{
			return ((::UnityEngine::LayerMask(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_LAYERMASK_OP_IMPLICIT_1_OFFSET))(E3C444DB9755230E);
		}
		*/

		static ::System::Int32 NameToLayer(::System::String* A59F367524F2C7A3)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_LAYERMASK_NAMETOLAYER_OFFSET))(A59F367524F2C7A3);
		}

		::System::Int32 get_value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LAYERMASK_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_LAYERMASK_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
