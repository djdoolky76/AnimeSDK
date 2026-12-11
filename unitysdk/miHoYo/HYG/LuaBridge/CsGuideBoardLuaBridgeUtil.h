#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/UITextTextureType.h"

namespace Proto { class GuideBoardData; }
namespace System { class String; }
namespace UnityEngine { class RenderTexture; }

#define MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_CLEARTEXTRESOURCES_OFFSET UNITYSDK_OFFSET(0x98AD230)
#define MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_GETFAKEGUIDEBOARDDATA_OFFSET UNITYSDK_OFFSET(0x98AD460)
#define MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_GETUITEXTTEXTURE_OFFSET UNITYSDK_OFFSET(0x98AD2C0)
#define MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_GET_GUIDEBOARDDATA_OFFSET UNITYSDK_OFFSET(0x98AD440)
#define MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_GET_HOSTMAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x98AD380)
#define MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0x98AD3B0)
#define MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_SET_HOSTMAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x98AD500)
#define MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x98AD450)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGuideBoardLuaBridgeUtil_TypeDefinitionIndex = 22009;

	class CsGuideBoardLuaBridgeUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void ClearTextResources()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_CLEARTEXTRESOURCES_OFFSET))();
		}

		static ::UnityEngine::RenderTexture* GetUITextTexture(::System::String* A2844BA7B3ADC246, ::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::UITextTextureType F001312809ED3B48)
		{
			return ((::UnityEngine::RenderTexture*(*)(::System::String*, ::System::UInt64, ::miHoYo::HYG::Entities::UITextTextureType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_GETUITEXTTEXTURE_OFFSET))(A2844BA7B3ADC246, FACD45542242DFC4, F001312809ED3B48);
		}

		static ::System::String* get_HostMainlandName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_GET_HOSTMAINLANDNAME_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_ISNULL_OFFSET))();
		}

		static ::Proto::GuideBoardData* get_GuideBoardData()
		{
			return ((::Proto::GuideBoardData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_GET_GUIDEBOARDDATA_OFFSET))();
		}

		static ::Proto::GuideBoardData* GetFakeGuideBoardData(::Proto::GuideBoardData* A5D4EC486C57B24B)
		{
			return ((::Proto::GuideBoardData*(*)(::Proto::GuideBoardData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_GETFAKEGUIDEBOARDDATA_OFFSET))(A5D4EC486C57B24B);
		}

		static ::System::Void set_HostMainlandName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGUIDEBOARDLUABRIDGEUTIL_SET_HOSTMAINLANDNAME_OFFSET))(E195662459BB85EA);
		}
	};
}
