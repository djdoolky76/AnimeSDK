#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BKMFPGPMIMO_IAEPDAOPCID_OFFSET UNITYSDK_OFFSET(0x18346090)
#define BKMFPGPMIMO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x183460F0)
#define BKMFPGPMIMO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18346150)
#define BKMFPGPMIMO__CTOR_OFFSET UNITYSDK_OFFSET(0x18346080)

inline static constexpr unsigned int BKMFPGPMIMO_TypeDefinitionIndex = 94830;

class BKMFPGPMIMO : public ::System::Object
{
public:
	::System::Int32 JKGJMFACAOO; // 0x10
	::System::Int32 IDGCLJMABGE; // 0x14
	::System::Int32 HAPNLMCNAGJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMFPGPMIMO__CTOR_OFFSET))(this);
	}

	::System::Void IAEPDAOPCID(::System::Int32 AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKMFPGPMIMO_IAEPDAOPCID_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 NLGAOEKAKDI, ::System::Int32 KFCDMBJPFOE, ::System::Int32 NNOHHBJEBKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BKMFPGPMIMO_KBMCCJFGBFI_OFFSET))(this, NLGAOEKAKDI, KFCDMBJPFOE, NNOHHBJEBKK);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMFPGPMIMO_OCBKAGJIFII_OFFSET))(this);
	}
};
