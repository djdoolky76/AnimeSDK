#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define BBBCDPAPLPI_PNKJBAOGMPK_ABJFPBECHDL_OFFSET UNITYSDK_OFFSET(0x776AE0)
#define BBBCDPAPLPI_PNKJBAOGMPK_BGEJBFFCLAO_OFFSET UNITYSDK_OFFSET(0x674F50)
#define BBBCDPAPLPI_PNKJBAOGMPK_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x405B90)
#define BBBCDPAPLPI_PNKJBAOGMPK__CCTOR_OFFSET UNITYSDK_OFFSET(0x13848400)
#define BBBCDPAPLPI_PNKJBAOGMPK__CTOR_OFFSET UNITYSDK_OFFSET(0x776AD0)

inline static constexpr unsigned int BBBCDPAPLPI_PNKJBAOGMPK_TypeDefinitionIndex = 49108;

struct alignas(8) BBBCDPAPLPI_PNKJBAOGMPK
{
	static ::BBBCDPAPLPI_PNKJBAOGMPK* StaticGet_HCEHGMLFIBD()
	{
		return (::BBBCDPAPLPI_PNKJBAOGMPK*)Il2CppClass::FromTypeDefinitionIndex(BBBCDPAPLPI_PNKJBAOGMPK_TypeDefinitionIndex)->GetStaticField(0x4D500);
	}
	::System::String* FIBCLLMBBPE; // 0x10
	::System::Boolean _ICBILFODNOL_k__BackingField; // 0x18

	::System::Void _ctor(::System::String* FIBCLLMBBPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BBBCDPAPLPI_PNKJBAOGMPK__CTOR_OFFSET))(this, FIBCLLMBBPE);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBBCDPAPLPI_PNKJBAOGMPK__CCTOR_OFFSET))();
	}

	::System::Void ABJFPBECHDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBCDPAPLPI_PNKJBAOGMPK_ABJFPBECHDL_OFFSET))(this);
	}

	::System::Void BGEJBFFCLAO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBBCDPAPLPI_PNKJBAOGMPK_BGEJBFFCLAO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBCDPAPLPI_PNKJBAOGMPK_JGJAKAFHLCD_OFFSET))(this);
	}
};
