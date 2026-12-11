#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/EventCategory.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define UNITYENGINE_UIELEMENTS_EVENTINTERESTREFLECTIONUTILS_COMPUTEDEFAULTEVENTINTERESTS_OFFSET UNITYSDK_OFFSET(0x153017D0)
#define UNITYENGINE_UIELEMENTS_EVENTINTERESTREFLECTIONUTILS_GETDEFAULTEVENTINTERESTS_OFFSET UNITYSDK_OFFSET(0x153015D0)
#define UNITYENGINE_UIELEMENTS_EVENTINTERESTREFLECTIONUTILS_GETEVENTCATEGORY_OFFSET UNITYSDK_OFFSET(0x15301AA0)
#define UNITYENGINE_UIELEMENTS_EVENTINTERESTREFLECTIONUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x153019D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EventInterestReflectionUtils_TypeDefinitionIndex = 49419;

	class EventInterestReflectionUtils : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>** StaticGet_s_DefaultEventInterests()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EventInterestReflectionUtils_TypeDefinitionIndex)->GetStaticField(0x2B808, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::UnityEngine::UIElements::EventCategory>** StaticGet_s_EventCategories()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::UnityEngine::UIElements::EventCategory>**)Il2CppClass::FromTypeDefinitionIndex(EventInterestReflectionUtils_TypeDefinitionIndex)->GetStaticField(0x2B810, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTINTERESTREFLECTIONUTILS__CCTOR_OFFSET))();
		}

		static ::System::Void GetDefaultEventInterests(::System::Type* A412C32D4CEA2DF1, ::System::Int32& FCDAF7C2CD9FB310, ::System::Int32& EAC09604257499BF)
		{
			return ((::System::Void(*)(::System::Type*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTINTERESTREFLECTIONUTILS_GETDEFAULTEVENTINTERESTS_OFFSET))(A412C32D4CEA2DF1, FCDAF7C2CD9FB310, EAC09604257499BF);
		}

		static ::System::Int32 ComputeDefaultEventInterests(::System::Type* A412C32D4CEA2DF1, ::System::String* F68944EED7D71C0F)
		{
			return ((::System::Int32(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTINTERESTREFLECTIONUTILS_COMPUTEDEFAULTEVENTINTERESTS_OFFSET))(A412C32D4CEA2DF1, F68944EED7D71C0F);
		}

		static ::UnityEngine::UIElements::EventCategory GetEventCategory(::System::Type* B17296B5C88A8355)
		{
			return ((::UnityEngine::UIElements::EventCategory(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTINTERESTREFLECTIONUTILS_GETEVENTCATEGORY_OFFSET))(B17296B5C88A8355);
		}
	};
}
