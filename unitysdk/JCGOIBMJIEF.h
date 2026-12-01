#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/LMEKNNEHDPN.h"

#define JCGOIBMJIEF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x147060C0)
#define JCGOIBMJIEF_ECKEGLCGPJC_OFFSET UNITYSDK_OFFSET(0x147061E0)
#define JCGOIBMJIEF_EGDPDIDNLIH_OFFSET UNITYSDK_OFFSET(0x147061F0)
#define JCGOIBMJIEF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14706150)
#define JCGOIBMJIEF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14706200)
#define JCGOIBMJIEF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14706040)
#define JCGOIBMJIEF__CTOR_OFFSET UNITYSDK_OFFSET(0x147060B0)

inline static constexpr unsigned int JCGOIBMJIEF_TypeDefinitionIndex = 72591;

class JCGOIBMJIEF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xAB; // 0x0
	::LMEKNNEHDPN _PFCCDHJKOND_k__BackingField; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCGOIBMJIEF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGOIBMJIEF__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGOIBMJIEF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGOIBMJIEF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void ECKEGLCGPJC(::LMEKNNEHDPN HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LMEKNNEHDPN))((::PBYTE)hIl2Cpp + JCGOIBMJIEF_ECKEGLCGPJC_OFFSET))(this, HNKPIJBBEMN);
	}

	::LMEKNNEHDPN EGDPDIDNLIH()
	{
		return ((::LMEKNNEHDPN(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGOIBMJIEF_EGDPDIDNLIH_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PPBFFOGFOEO, ::LMEKNNEHDPN CAFDDGLGOGN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::LMEKNNEHDPN))((::PBYTE)hIl2Cpp + JCGOIBMJIEF_PJPMNEMEHCJ_OFFSET))(this, PPBFFOGFOEO, CAFDDGLGOGN);
	}
};
