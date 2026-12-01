#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPLAAAHPODL.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BCELJLLOAFK;

#define EDOBLDLJIOG_FNKCHFGNBFD_OFFSET UNITYSDK_OFFSET(0x1AC6DC00)
#define EDOBLDLJIOG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1AC6DA40)
#define EDOBLDLJIOG_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1AC6D8F0)
#define EDOBLDLJIOG_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x1AC6D9A0)
#define EDOBLDLJIOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC6DA30)

inline static constexpr unsigned int EDOBLDLJIOG_TypeDefinitionIndex = 77419;

class EDOBLDLJIOG : public ::DPLAAAHPODL
{
public:
	::BCELJLLOAFK* KFHBLOFJJML; // 0x28
	::UnityEngine::Vector3 IHIMLFCPNLK; // 0x30
	::System::Single EGLANDKHMIP; // 0x3C
	::System::Byte ALNJGPDOCOO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOBLDLJIOG__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOBLDLJIOG_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOBLDLJIOG_MBBDDIBOEDL_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::BCELJLLOAFK* DDOLAPJDGPB)
	{
		return ((::System::Void(*)(::PVOID, ::BCELJLLOAFK*))((::PBYTE)hIl2Cpp + EDOBLDLJIOG_KBMCCJFGBFI_OFFSET))(this, DDOLAPJDGPB);
	}

	::System::Void FNKCHFGNBFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOBLDLJIOG_FNKCHFGNBFD_OFFSET))(this);
	}
};
