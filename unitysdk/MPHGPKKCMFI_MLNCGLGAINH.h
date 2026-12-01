#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define MPHGPKKCMFI_MLNCGLGAINH_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x15ED7050)
#define MPHGPKKCMFI_MLNCGLGAINH_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x15ED6FB0)
#define MPHGPKKCMFI_MLNCGLGAINH__CTOR_OFFSET UNITYSDK_OFFSET(0x15ED6FA0)

inline static constexpr unsigned int MPHGPKKCMFI_MLNCGLGAINH_TypeDefinitionIndex = 85945;

class MPHGPKKCMFI_MLNCGLGAINH : public ::System::Object
{
public:
	::EFOGHJBMEJN KPDLMMINOIP; // 0x10
	::EFOGHJBMEJN FGLFGPJFLDL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPHGPKKCMFI_MLNCGLGAINH__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPHGPKKCMFI_MLNCGLGAINH_ODLFGIMHFDH_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPHGPKKCMFI_MLNCGLGAINH_APNCIOJFPAP_OFFSET))(this);
	}
};
