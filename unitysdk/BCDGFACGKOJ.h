#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class PJPPLJDJMCI;
namespace System { class String; }

#define BCDGFACGKOJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x19960030)
#define BCDGFACGKOJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1995FFA0)
#define BCDGFACGKOJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x199600C0)
#define BCDGFACGKOJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19960070)
#define BCDGFACGKOJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1995FEA0)
#define BCDGFACGKOJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1995FF20)
#define BCDGFACGKOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1995FF90)

inline static constexpr unsigned int BCDGFACGKOJ_TypeDefinitionIndex = 66202;

class BCDGFACGKOJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x82; // 0x0
	::PJPPLJDJMCI* JFBHHMHECML; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCDGFACGKOJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDGFACGKOJ__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDGFACGKOJ_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDGFACGKOJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDGFACGKOJ_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::PJPPLJDJMCI* DDIEDBINPDE)
	{
		return ((::System::Void(*)(::PVOID, ::PJPPLJDJMCI*))((::PBYTE)hIl2Cpp + BCDGFACGKOJ_PJPMNEMEHCJ_OFFSET))(this, DDIEDBINPDE);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDGFACGKOJ_KNGGFBIANFE_OFFSET))(this);
	}
};
