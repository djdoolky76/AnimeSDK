#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define MLDJIJDAHEO_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x7C5970)
#define MLDJIJDAHEO_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define MLDJIJDAHEO_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define MLDJIJDAHEO_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x6D0250)
#define MLDJIJDAHEO_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define MLDJIJDAHEO_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x7C5980)
#define MLDJIJDAHEO_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define MLDJIJDAHEO__CTOR_OFFSET UNITYSDK_OFFSET(0x7C5950)

inline static constexpr unsigned int MLDJIJDAHEO_TypeDefinitionIndex = 45102;

struct alignas(4) MLDJIJDAHEO
{
	::System::UInt32 OHPDMANGBBP; // 0x10
	::System::UInt32 BMIBHDEFNDK; // 0x14
	::System::Boolean OFNNNDAKDOJ; // 0x18
	::System::Single AOBDEEPECBJ; // 0x19

	::System::Void _ctor(::System::UInt32 FDNFMMLOLCJ, ::System::UInt32 ELNCGOLFBPJ, ::System::Boolean CNENFILMPCG, ::System::Single GPAJDCEOEHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MLDJIJDAHEO__CTOR_OFFSET))(this, FDNFMMLOLCJ, ELNCGOLFBPJ, CNENFILMPCG, GPAJDCEOEHO);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDJIJDAHEO_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDJIJDAHEO_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDJIJDAHEO_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDJIJDAHEO_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDJIJDAHEO_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDJIJDAHEO_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDJIJDAHEO_OJDBLADOKEP_OFFSET))(this);
	}
};
