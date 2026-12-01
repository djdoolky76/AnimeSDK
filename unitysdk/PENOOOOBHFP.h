#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class GKMDNEFCPIN;
class PJPPLJDJMCI;
namespace System { class String; }

#define PENOOOOBHFP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1C5F3DD0)
#define PENOOOOBHFP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1C5F3D40)
#define PENOOOOBHFP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1C5F3E60)
#define PENOOOOBHFP_KNHLHCHKGPE_OFFSET UNITYSDK_OFFSET(0x1C5F3BD0)
#define PENOOOOBHFP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1C5F3E10)
#define PENOOOOBHFP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1C5F3C40)
#define PENOOOOBHFP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C5F3CC0)
#define PENOOOOBHFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5F3D30)

inline static constexpr unsigned int PENOOOOBHFP_TypeDefinitionIndex = 95373;

class PENOOOOBHFP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x81; // 0x0
	::PJPPLJDJMCI* JFBHHMHECML; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PENOOOOBHFP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PENOOOOBHFP__CTOR_OFFSET))(this);
	}

	::GKMDNEFCPIN* KNHLHCHKGPE()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + PENOOOOBHFP_KNHLHCHKGPE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PENOOOOBHFP_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PENOOOOBHFP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PENOOOOBHFP_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::PJPPLJDJMCI* DDIEDBINPDE)
	{
		return ((::System::Void(*)(::PVOID, ::PJPPLJDJMCI*))((::PBYTE)hIl2Cpp + PENOOOOBHFP_PJPMNEMEHCJ_OFFSET))(this, DDIEDBINPDE);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PENOOOOBHFP_KNGGFBIANFE_OFFSET))(this);
	}
};
