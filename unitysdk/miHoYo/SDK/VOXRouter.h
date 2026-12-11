#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class BaseVOXService; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_VOXROUTER_GET_CURRENTSERVICE_OFFSET UNITYSDK_OFFSET(0x8415700)
#define MIHOYO_SDK_VOXROUTER_SWITCHTO_OFFSET UNITYSDK_OFFSET(0x84156F0)
#define MIHOYO_SDK_VOXROUTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x8415810)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VOXRouter_TypeDefinitionIndex = 46309;

	class VOXRouter : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MiHoYo::SDK::BaseVOXService*>** StaticGet_serviceList()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MiHoYo::SDK::BaseVOXService*>**)Il2CppClass::FromTypeDefinitionIndex(VOXRouter_TypeDefinitionIndex)->GetStaticField(0x4E58, 2);
		}
		static ::System::Object** StaticGet__lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VOXRouter_TypeDefinitionIndex)->GetStaticField(0x4E60, 2);
		}
		static ::MiHoYo::SDK::BaseVOXService** StaticGet_currentService()
		{
			return (::MiHoYo::SDK::BaseVOXService**)Il2CppClass::FromTypeDefinitionIndex(VOXRouter_TypeDefinitionIndex)->GetStaticField(0x4E68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOXROUTER__CCTOR_OFFSET))();
		}

		static ::System::Void SwitchTo(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOXROUTER_SWITCHTO_OFFSET))(A4976DFCF4542F84);
		}

		static ::MiHoYo::SDK::BaseVOXService* get_CurrentService()
		{
			return ((::MiHoYo::SDK::BaseVOXService*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOXROUTER_GET_CURRENTSERVICE_OFFSET))();
		}
	};
}
