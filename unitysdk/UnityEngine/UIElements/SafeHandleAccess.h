#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_UIELEMENTS_SAFEHANDLEACCESS_ISNULL_OFFSET UNITYSDK_OFFSET(0x151F14E0)
#define UNITYENGINE_UIELEMENTS_SAFEHANDLEACCESS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x151F1490)
#define UNITYENGINE_UIELEMENTS_SAFEHANDLEACCESS__CTOR_OFFSET UNITYSDK_OFFSET(0x151F14D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int SafeHandleAccess_TypeDefinitionIndex = 48689;

	struct alignas(4) SafeHandleAccess
	{
		::System::IntPtr m_Handle; // 0x10

		::System::Void _ctor(::System::IntPtr B1A3E144B1059284)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SAFEHANDLEACCESS__CTOR_OFFSET))(this, B1A3E144B1059284);
		}

		/*
		static ::System::IntPtr op_Implicit(::UnityEngine::UIElements::SafeHandleAccess BF834F5665C88EA2)
		{
			return ((::System::IntPtr(*)(::UnityEngine::UIElements::SafeHandleAccess))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SAFEHANDLEACCESS_OP_IMPLICIT_OFFSET))(BF834F5665C88EA2);
		}
		*/

		::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SAFEHANDLEACCESS_ISNULL_OFFSET))(this);
		}
	};
}
