#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class PJPPLJDJMCI;
namespace System { class String; }

#define JDBCHPDECCK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x14C20E00)
#define JDBCHPDECCK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14C20CE0)
#define JDBCHPDECCK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14C20D70)
#define JDBCHPDECCK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14C20E40)
#define JDBCHPDECCK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C20BE0)
#define JDBCHPDECCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C20C60)
#define JDBCHPDECCK__CTOR_OFFSET UNITYSDK_OFFSET(0x14C20CD0)

inline static constexpr unsigned int JDBCHPDECCK_TypeDefinitionIndex = 44495;

class JDBCHPDECCK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x83; // 0x0
	::PJPPLJDJMCI* JFBHHMHECML; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDBCHPDECCK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDBCHPDECCK__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDBCHPDECCK_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDBCHPDECCK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDBCHPDECCK_KNGGFBIANFE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDBCHPDECCK_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::PJPPLJDJMCI* DDIEDBINPDE)
	{
		return ((::System::Void(*)(::PVOID, ::PJPPLJDJMCI*))((::PBYTE)hIl2Cpp + JDBCHPDECCK_PJPMNEMEHCJ_OFFSET))(this, DDIEDBINPDE);
	}
};
