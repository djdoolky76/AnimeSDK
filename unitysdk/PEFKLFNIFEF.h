#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define PEFKLFNIFEF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C5F2D30)
#define PEFKLFNIFEF__CTOR_OFFSET UNITYSDK_OFFSET(0x88D860)

inline static constexpr unsigned int PEFKLFNIFEF_TypeDefinitionIndex = 97105;

struct alignas(8) PEFKLFNIFEF
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(PEFKLFNIFEF_TypeDefinitionIndex)->GetStaticField(0x42C10);
	}
	static ::System::UInt32* StaticGet_PEBDBLDGGHJ()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(PEFKLFNIFEF_TypeDefinitionIndex)->GetStaticField(0x10390);
	}
	::GGDFJOBIIIC EPCCIDFMLBK; // 0x10
	::System::Int32 EIHLHAHOKEK; // 0x28
	::System::Byte _padding0[0x4];
	::System::String* BGMJBPILAPC; // 0x30
	::System::UInt32 JDMCFODPGLM; // 0x38
	::System::Byte _padding1[0x4];
	::GGDFJOBIIIC BEIDHFBJFDI; // 0x40

	::System::Void _ctor(::GGDFJOBIIIC LPCLGBOENKH)
	{
		return ((::System::Void(*)(::PVOID, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + PEFKLFNIFEF__CTOR_OFFSET))(this, LPCLGBOENKH);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEFKLFNIFEF__CCTOR_OFFSET))();
	}
};
