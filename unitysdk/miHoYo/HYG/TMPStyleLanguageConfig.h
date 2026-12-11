#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class StyleLanguageOverride; }
namespace miHoYo::HYG { class StyleOverrideEntry; }

#define MIHOYO_HYG_TMPSTYLELANGUAGECONFIG_A3DBDF4E62ED481C_OFFSET UNITYSDK_OFFSET(0xC35B760)
#define MIHOYO_HYG_TMPSTYLELANGUAGECONFIG_A6A260793CF3CFA5_OFFSET UNITYSDK_OFFSET(0xC35B8A0)
#define MIHOYO_HYG_TMPSTYLELANGUAGECONFIG_B7041A79C419739D_OFFSET UNITYSDK_OFFSET(0xC35B4E0)
#define MIHOYO_HYG_TMPSTYLELANGUAGECONFIG_EAF605FCF9E26C19_OFFSET UNITYSDK_OFFSET(0xC35B600)
#define MIHOYO_HYG_TMPSTYLELANGUAGECONFIG_F12D1C2B60CA5BBA_OFFSET UNITYSDK_OFFSET(0xC35B6C0)
#define MIHOYO_HYG_TMPSTYLELANGUAGECONFIG_FD7132C8FDCB1FBD_OFFSET UNITYSDK_OFFSET(0xC35B220)
#define MIHOYO_HYG_TMPSTYLELANGUAGECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC35B610)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TMPStyleLanguageConfig_TypeDefinitionIndex = 12363;

	class TMPStyleLanguageConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::StyleOverrideEntry*>* m_Entries; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::StyleOverrideEntry*>* BDF2FF44B94135F8; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::StyleOverrideEntry*>* F2917109077E8772; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TMPSTYLELANGUAGECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void FD7132C8FDCB1FBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TMPSTYLELANGUAGECONFIG_FD7132C8FDCB1FBD_OFFSET))(this);
		}

		::miHoYo::HYG::StyleOverrideEntry* B7041A79C419739D(::System::Int32 A9E5790B36A0CFB4)
		{
			return ((::miHoYo::HYG::StyleOverrideEntry*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TMPSTYLELANGUAGECONFIG_B7041A79C419739D_OFFSET))(this, A9E5790B36A0CFB4);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::StyleOverrideEntry*>* EAF605FCF9E26C19()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::StyleOverrideEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TMPSTYLELANGUAGECONFIG_EAF605FCF9E26C19_OFFSET))(this);
		}

		::System::Void F12D1C2B60CA5BBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TMPSTYLELANGUAGECONFIG_F12D1C2B60CA5BBA_OFFSET))(this);
		}

		::miHoYo::HYG::StyleLanguageOverride* A3DBDF4E62ED481C(::System::Int32 A9E5790B36A0CFB4, ::Proto::LanguageType A394ECCAC3542277)
		{
			return ((::miHoYo::HYG::StyleLanguageOverride*(*)(::PVOID, ::System::Int32, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TMPSTYLELANGUAGECONFIG_A3DBDF4E62ED481C_OFFSET))(this, A9E5790B36A0CFB4, A394ECCAC3542277);
		}

		::miHoYo::HYG::StyleOverrideEntry* A6A260793CF3CFA5(::System::String* B3C205996A248930)
		{
			return ((::miHoYo::HYG::StyleOverrideEntry*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TMPSTYLELANGUAGECONFIG_A6A260793CF3CFA5_OFFSET))(this, B3C205996A248930);
		}
	};
}
