#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text::RegularExpressions { class Regex; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Performance { class DialogFrameStyleCfg; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_APPLYCAMERASHAKE_OFFSET UNITYSDK_OFFSET(0x9C4D050)
#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_APPLYFRAMESTYLE_OFFSET UNITYSDK_OFFSET(0x9C4C9B0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_GETBINDFIELDNAME_OFFSET UNITYSDK_OFFSET(0x9C4D350)
#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_GETLOADMODE_OFFSET UNITYSDK_OFFSET(0x9C4CBC0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_GETPREFABPATH_OFFSET UNITYSDK_OFFSET(0x9C4D4F0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_GETSDFLERP_OFFSET UNITYSDK_OFFSET(0x9C4CD60)
#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_LOOKUPFRAMESTYLEIDINCONTENT_OFFSET UNITYSDK_OFFSET(0x9C4C730)
#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_SETSDFLERP_OFFSET UNITYSDK_OFFSET(0x9C4CE10)
#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_TRYGETCFG_OFFSET UNITYSDK_OFFSET(0x9C4D1C0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x9C4C6E0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C4C6D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogFrameStyle_TypeDefinitionIndex = 22576;

	class DialogFrameStyle : public ::System::Object
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet_InBracketsRgx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(DialogFrameStyle_TypeDefinitionIndex)->GetStaticField(0x9080, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE__CCTOR_OFFSET))();
		}

		static ::System::UInt32 LookupFrameStyleIdInContent(::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_LOOKUPFRAMESTYLEIDINCONTENT_OFFSET))(EE7BAD7D08F5004D);
		}

		static ::System::Boolean ApplyFrameStyle(::System::UInt32 F1F319980FADE31B, ::UnityEngine::GameObject* BC540AF61DCC47B7)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_APPLYFRAMESTYLE_OFFSET))(F1F319980FADE31B, BC540AF61DCC47B7);
		}

		static ::System::Int32 GetLoadMode(::System::UInt32 F1F319980FADE31B)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_GETLOADMODE_OFFSET))(F1F319980FADE31B);
		}

		static ::System::Boolean TryGetCfg(::System::UInt32 F1F319980FADE31B, ::miHoYo::HYG::Performance::DialogFrameStyleCfg*& A9FF222B598023D1)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Performance::DialogFrameStyleCfg*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_TRYGETCFG_OFFSET))(F1F319980FADE31B, A9FF222B598023D1);
		}

		static ::System::String* GetBindFieldName(::System::UInt32 F1F319980FADE31B)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_GETBINDFIELDNAME_OFFSET))(F1F319980FADE31B);
		}

		static ::System::Boolean SetSdfLerp(::UnityEngine::GameObject* BC540AF61DCC47B7, ::System::Single A3180495291D72F6)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_SETSDFLERP_OFFSET))(BC540AF61DCC47B7, A3180495291D72F6);
		}

		static ::System::Single GetSdfLerp(::System::UInt32 F1F319980FADE31B)
		{
			return ((::System::Single(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_GETSDFLERP_OFFSET))(F1F319980FADE31B);
		}

		static ::System::Void ApplyCameraShake(::System::UInt32 F1F319980FADE31B)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_APPLYCAMERASHAKE_OFFSET))(F1F319980FADE31B);
		}

		static ::System::String* GetPrefabPath(::System::UInt32 F1F319980FADE31B)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLE_GETPREFABPATH_OFFSET))(F1F319980FADE31B);
		}
	};
}
