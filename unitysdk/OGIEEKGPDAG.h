#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPLAAAHPODL.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BCELJLLOAFK;

#define OGIEEKGPDAG_FNKCHFGNBFD_OFFSET UNITYSDK_OFFSET(0x14D10DC0)
#define OGIEEKGPDAG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14D10C00)
#define OGIEEKGPDAG_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14D10AB0)
#define OGIEEKGPDAG_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x14D10B60)
#define OGIEEKGPDAG__CTOR_OFFSET UNITYSDK_OFFSET(0x14D10BF0)

inline static constexpr unsigned int OGIEEKGPDAG_TypeDefinitionIndex = 53261;

class OGIEEKGPDAG : public ::DPLAAAHPODL
{
public:
	::BCELJLLOAFK* KFHBLOFJJML; // 0x28
	::UnityEngine::Vector3 IHIMLFCPNLK; // 0x30
	::System::Single EGLANDKHMIP; // 0x3C
	::System::Byte ALNJGPDOCOO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGIEEKGPDAG__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGIEEKGPDAG_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGIEEKGPDAG_MBBDDIBOEDL_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::BCELJLLOAFK* DDOLAPJDGPB)
	{
		return ((::System::Void(*)(::PVOID, ::BCELJLLOAFK*))((::PBYTE)hIl2Cpp + OGIEEKGPDAG_KBMCCJFGBFI_OFFSET))(this, DDOLAPJDGPB);
	}

	::System::Void FNKCHFGNBFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGIEEKGPDAG_FNKCHFGNBFD_OFFSET))(this);
	}
};
