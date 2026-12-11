#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }

#define MIHOYO_HYG_AVATARRENDERERMISCSO_E398D3E837DDCF99_OFFSET UNITYSDK_OFFSET(0xB5F5E00)
#define MIHOYO_HYG_AVATARRENDERERMISCSO_E9165D0AA6DAFCAD_OFFSET UNITYSDK_OFFSET(0xB5F5CD0)
#define MIHOYO_HYG_AVATARRENDERERMISCSO__CCTOR_OFFSET UNITYSDK_OFFSET(0xB5F5C60)
#define MIHOYO_HYG_AVATARRENDERERMISCSO__CTOR_OFFSET UNITYSDK_OFFSET(0xB5F5CA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AvatarRendererMiscSO_TypeDefinitionIndex = 8170;

	class AvatarRendererMiscSO : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::AvatarRendererMiscSO** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::AvatarRendererMiscSO**)Il2CppClass::FromTypeDefinitionIndex(AvatarRendererMiscSO_TypeDefinitionIndex)->GetStaticField(0xC660, 2);
		}
		static ::System::String** StaticGet_E0D942BE2E879808()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AvatarRendererMiscSO_TypeDefinitionIndex)->GetStaticField(0xC668, 2);
		}
		::System::Single lod0Distance; // 0x18
		::System::Single lod1Distance; // 0x1C
		::System::Single lod2Distance; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARRENDERERMISCSO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARRENDERERMISCSO__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::AvatarRendererMiscSO* E9165D0AA6DAFCAD()
		{
			return ((::miHoYo::HYG::AvatarRendererMiscSO*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARRENDERERMISCSO_E9165D0AA6DAFCAD_OFFSET))();
		}

		::System::Void E398D3E837DDCF99()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARRENDERERMISCSO_E398D3E837DDCF99_OFFSET))(this);
		}
	};
}
