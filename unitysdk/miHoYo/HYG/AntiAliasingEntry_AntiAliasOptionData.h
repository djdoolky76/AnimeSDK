#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GraphEntryOptionData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace miHoYo::HYG { template <typename T> class OverrideEnumParameter_1; }

#define MIHOYO_HYG_ANTIALIASINGENTRY_ANTIALIASOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6B0730)
#define MIHOYO_HYG_ANTIALIASINGENTRY_ANTIALIASOPTIONDATA_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xC6B0670)
#define MIHOYO_HYG_ANTIALIASINGENTRY_ANTIALIASOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC6B0830)
#define MIHOYO_HYG_ANTIALIASINGENTRY_ANTIALIASOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6B0870)
#define MIHOYO_HYG_ANTIALIASINGENTRY_ANTIALIASOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xC6B0860)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AntiAliasingEntry_AntiAliasOptionData_TypeDefinitionIndex = 13776;

	class AntiAliasingEntry_AntiAliasOptionData : public ::miHoYo::HYG::GraphEntryOptionData
	{
	public:
		::miHoYo::HYG::OverrideEnumParameter_1<::System::Object*>* aaMethod; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_ANTIALIASOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetStableId(::System::Int32& B9E75BAB144B30D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_ANTIALIASOPTIONDATA_TRYGETSTABLEID_OFFSET))(this, B9E75BAB144B30D6);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_ANTIALIASOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean __iFixBaseProxy_TryGetStableId(::System::Int32& BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_ANTIALIASOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_ANTIALIASOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
