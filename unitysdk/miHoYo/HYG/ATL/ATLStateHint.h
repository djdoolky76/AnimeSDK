#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHintType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define MIHOYO_HYG_ATL_ATLSTATEHINT_CREATEFROMGUID_OFFSET UNITYSDK_OFFSET(0xB2926B0)
#define MIHOYO_HYG_ATL_ATLSTATEHINT_CREATEFROMKEY_OFFSET UNITYSDK_OFFSET(0xB2926D0)
#define MIHOYO_HYG_ATL_ATLSTATEHINT_CREATEFROMSLOTNAME_OFFSET UNITYSDK_OFFSET(0xB292660)
#define MIHOYO_HYG_ATL_ATLSTATEHINT_CREATEFROMTAG_OFFSET UNITYSDK_OFFSET(0xB292690)
#define MIHOYO_HYG_ATL_ATLSTATEHINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB292700)
#define MIHOYO_HYG_ATL_ATLSTATEHINT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB292600)

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLStateHint_TypeDefinitionIndex = 6904;

	struct alignas(8) ATLStateHint
	{
		::miHoYo::HYG::ATL::ATLStateHintType type; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 guid; // 0x18
		::System::String* slotName; // 0x20
		::System::UInt64 ulongKey; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x30

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATEHINT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ATL::ATLStateHint CreateFromSlotName(::System::String* B8082373C092E791)
		{
			return ((::miHoYo::HYG::ATL::ATLStateHint(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATEHINT_CREATEFROMSLOTNAME_OFFSET))(B8082373C092E791);
		}
		*/

		/*
		static ::miHoYo::HYG::ATL::ATLStateHint CreateFromTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::ATL::ATLStateHint(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATEHINT_CREATEFROMTAG_OFFSET))(AF861BD530DB4C30);
		}
		*/

		/*
		static ::miHoYo::HYG::ATL::ATLStateHint CreateFromGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::ATL::ATLStateHint(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATEHINT_CREATEFROMGUID_OFFSET))(FACD45542242DFC4);
		}
		*/

		/*
		static ::miHoYo::HYG::ATL::ATLStateHint CreateFromKey(::System::UInt64 A4976DFCF4542F84)
		{
			return ((::miHoYo::HYG::ATL::ATLStateHint(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATEHINT_CREATEFROMKEY_OFFSET))(A4976DFCF4542F84);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATEHINT_TOSTRING_OFFSET))(this);
		}
	};
}
