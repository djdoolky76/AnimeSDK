#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_UIELEMENTS_UIR_PAGE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x151F87D0)
#define UNITYENGINE_UIELEMENTS_UIR_PAGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x151F86D0)
#define UNITYENGINE_UIELEMENTS_UIR_PAGE_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x151F86C0)
#define UNITYENGINE_UIELEMENTS_UIR_PAGE_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x151F8720)
#define UNITYENGINE_UIELEMENTS_UIR_PAGE_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x151F87C0)
#define UNITYENGINE_UIELEMENTS_UIR_PAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x151F8800)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int Page_TypeDefinitionIndex = 48734;

	class Page : public ::System::Object
	{
	public:
		::System::Boolean _disposed_k__BackingField; // 0x10
		::System::Byte _padding0[0x7];
		::System::Object* vertices; // 0x18
		::System::Object* indices; // 0x20
		::UnityEngine::UIElements::UIR::Page* next; // 0x28
		::System::Int32 framesEmpty; // 0x30

		::System::Void _ctor(::System::UInt32 B3374B20D6204A0D, ::System::UInt32 E98321EBBA0E25C4, ::System::UInt32 B8C78F4F2305223A, ::System::Boolean FFB31B198E4705CA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_PAGE__CTOR_OFFSET))(this, B3374B20D6204A0D, E98321EBBA0E25C4, B8C78F4F2305223A, FFB31B198E4705CA);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_PAGE_GET_DISPOSED_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_PAGE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Boolean get_isEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_PAGE_GET_ISEMPTY_OFFSET))(this);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_PAGE_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_PAGE_DISPOSE_1_OFFSET))(this);
		}
	};
}
