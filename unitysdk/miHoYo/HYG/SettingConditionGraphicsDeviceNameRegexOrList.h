#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text::RegularExpressions { class Regex; }

#define MIHOYO_HYG_SETTINGCONDITIONGRAPHICSDEVICENAMEREGEXORLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0xA46B190)
#define MIHOYO_HYG_SETTINGCONDITIONGRAPHICSDEVICENAMEREGEXORLIST_GETFORMATTEDGPUNAME_OFFSET UNITYSDK_OFFSET(0xA46B470)
#define MIHOYO_HYG_SETTINGCONDITIONGRAPHICSDEVICENAMEREGEXORLIST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA46AF60)
#define MIHOYO_HYG_SETTINGCONDITIONGRAPHICSDEVICENAMEREGEXORLIST_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA46B230)
#define MIHOYO_HYG_SETTINGCONDITIONGRAPHICSDEVICENAMEREGEXORLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0xA46B110)
#define MIHOYO_HYG_SETTINGCONDITIONGRAPHICSDEVICENAMEREGEXORLIST__CTOR_OFFSET UNITYSDK_OFFSET(0xA46B080)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionGraphicsDeviceNameRegexOrList_TypeDefinitionIndex = 24976;

	class SettingConditionGraphicsDeviceNameRegexOrList : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet__gpuNameRemovePattern()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(SettingConditionGraphicsDeviceNameRegexOrList_TypeDefinitionIndex)->GetStaticField(0xA3B0, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet__gpuNamePostFixPattern()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(SettingConditionGraphicsDeviceNameRegexOrList_TypeDefinitionIndex)->GetStaticField(0xA3B8, 2);
		}
		// static const ::System::Text::RegularExpressions::RegexOptions RegexMatchOptions = 0x201; // 0x0
		::System::Collections::Generic::List_1<::System::String*>* _patterns; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONGRAPHICSDEVICENAMEREGEXORLIST__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONGRAPHICSDEVICENAMEREGEXORLIST__CCTOR_OFFSET))();
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONGRAPHICSDEVICENAMEREGEXORLIST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONGRAPHICSDEVICENAMEREGEXORLIST_CLEAR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONGRAPHICSDEVICENAMEREGEXORLIST_REFRESHIMPL_OFFSET))(this);
		}

		static ::System::String* GetFormattedGPUName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONGRAPHICSDEVICENAMEREGEXORLIST_GETFORMATTEDGPUNAME_OFFSET))();
		}
	};
}
