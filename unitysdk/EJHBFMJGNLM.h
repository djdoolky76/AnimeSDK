#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class GKMDNEFCPIN;

#define EJHBFMJGNLM_BCKGAGBFACP_OFFSET UNITYSDK_OFFSET(0x16D49730)
#define EJHBFMJGNLM__CTOR_OFFSET UNITYSDK_OFFSET(0x7478B0)

inline static constexpr unsigned int EJHBFMJGNLM_TypeDefinitionIndex = 86398;

struct alignas(4) EJHBFMJGNLM
{
	::System::Boolean OBFIMLEOJOA; // 0x10
	::System::Boolean KCAMNMAIKPJ; // 0x11
	::System::Boolean GMLFANMNJBG; // 0x12
	::System::Boolean ECLKCIHAKPK; // 0x13
	::System::Boolean HHGJGFACBOM; // 0x14

	::System::Void _ctor(::System::Boolean OBFIMLEOJOA, ::System::Boolean KCAMNMAIKPJ, ::System::Boolean GMLFANMNJBG, ::System::Boolean ECLKCIHAKPK, ::System::Boolean HHGJGFACBOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EJHBFMJGNLM__CTOR_OFFSET))(this, OBFIMLEOJOA, KCAMNMAIKPJ, GMLFANMNJBG, ECLKCIHAKPK, HHGJGFACBOM);
	}

	/*
	static ::EJHBFMJGNLM BCKGAGBFACP(::GKMDNEFCPIN* GPNGAJHEPEC, ::System::Boolean GMLFANMNJBG, ::System::Boolean ECLKCIHAKPK, ::System::Boolean HHGJGFACBOM)
	{
		return ((::EJHBFMJGNLM(*)(::GKMDNEFCPIN*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EJHBFMJGNLM_BCKGAGBFACP_OFFSET))(GPNGAJHEPEC, GMLFANMNJBG, ECLKCIHAKPK, HHGJGFACBOM);
	}
	*/
};
