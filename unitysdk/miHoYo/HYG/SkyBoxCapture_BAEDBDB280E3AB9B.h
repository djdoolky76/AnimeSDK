#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

#define MIHOYO_HYG_SKYBOXCAPTURE_BAEDBDB280E3AB9B__CCTOR_OFFSET UNITYSDK_OFFSET(0x8E54170)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkyBoxCapture_BAEDBDB280E3AB9B_TypeDefinitionIndex = 21529;

	class SkyBoxCapture_BAEDBDB280E3AB9B : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_E57C6171CD76032B()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SkyBoxCapture_BAEDBDB280E3AB9B_TypeDefinitionIndex)->GetStaticField(0x7E10, 2);
		}
		static ::System::String** StaticGet_EB5A8BE90000FE94()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SkyBoxCapture_BAEDBDB280E3AB9B_TypeDefinitionIndex)->GetStaticField(0x7E18, 2);
		}
		static ::System::Int32* StaticGet_B8B5DAE3219E13B8()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyBoxCapture_BAEDBDB280E3AB9B_TypeDefinitionIndex)->GetStaticField(0x64EC, 1);
		}
		static ::System::Int32* StaticGet_B731C9F135B4E9A0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyBoxCapture_BAEDBDB280E3AB9B_TypeDefinitionIndex)->GetStaticField(0x64F0, 1);
		}
		static ::System::Single* StaticGet_F72DAE81B75C0FE8()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(SkyBoxCapture_BAEDBDB280E3AB9B_TypeDefinitionIndex)->GetStaticField(0x64F4, 1);
		}
		static ::UnityEngine::Color* StaticGet_A116F7DA10844323()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(SkyBoxCapture_BAEDBDB280E3AB9B_TypeDefinitionIndex)->GetStaticField(0x64F8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_BAEDBDB280E3AB9B__CCTOR_OFFSET))();
		}
	};
}
