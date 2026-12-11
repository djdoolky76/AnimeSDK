#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_CLAMP_OFFSET UNITYSDK_OFFSET(0x14E8A520)
#define UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_CONTAINS_OFFSET UNITYSDK_OFFSET(0x14E8A440)
#define UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_EXPAND_OFFSET UNITYSDK_OFFSET(0x14E8A400)
#define UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x14E8A540)
#define UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x14E8A430)
#define UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_MERGE_OFFSET UNITYSDK_OFFSET(0x14E8A4F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14E8A450)
#define UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14E8A4E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E8A420)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int InclusiveRange_TypeDefinitionIndex = 48175;

	struct alignas(4) InclusiveRange
	{
		::System::Int16 start; // 0x10
		::System::Int16 end; // 0x12

		::System::Void _ctor(::System::Int16 FE413E65DCF7980D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE__CTOR_OFFSET))(this, FE413E65DCF7980D);
		}

		::System::Void _ctor_1(::System::Int16 BE821AEA28752116, ::System::Int16 E45CE7A56D9DD493)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16, ::System::Int16))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE__CTOR_1_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493);
		}

		::System::Void Expand(::System::Int16 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_EXPAND_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean get_isEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_GET_ISEMPTY_OFFSET))(this);
		}

		::System::Boolean Contains(::System::Int16 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_CONTAINS_OFFSET))(this, A49D34EC4D431153);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_TOSTRING_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Rendering::Universal::InclusiveRange Merge(::UnityEngine::Rendering::Universal::InclusiveRange BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::InclusiveRange E127E220E7FA5ED0)
		{
			return ((::UnityEngine::Rendering::Universal::InclusiveRange(*)(::UnityEngine::Rendering::Universal::InclusiveRange, ::UnityEngine::Rendering::Universal::InclusiveRange))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_MERGE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Void Clamp(::System::Int16 B04B9FAB8C0083C9, ::System::Int16 BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16, ::System::Int16))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_CLAMP_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		/*
		static ::UnityEngine::Rendering::Universal::InclusiveRange get_empty()
		{
			return ((::UnityEngine::Rendering::Universal::InclusiveRange(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INCLUSIVERANGE_GET_EMPTY_OFFSET))();
		}
		*/
	};
}
