#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define ALNLALLPOIP_PIFHAEJEDBC_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x17DAB1A0)
#define ALNLALLPOIP_PIFHAEJEDBC_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x17DAB240)
#define ALNLALLPOIP_PIFHAEJEDBC__CTOR_OFFSET UNITYSDK_OFFSET(0x17DAB190)

inline static constexpr unsigned int ALNLALLPOIP_PIFHAEJEDBC_TypeDefinitionIndex = 91352;

class ALNLALLPOIP_PIFHAEJEDBC : public ::System::Object
{
public:
	::EFOGHJBMEJN NDHIOAMFAFK; // 0x10
	::EFOGHJBMEJN MKAAHJIDLJD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNLALLPOIP_PIFHAEJEDBC__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNLALLPOIP_PIFHAEJEDBC_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::Int32 HNCIKDCGGDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALNLALLPOIP_PIFHAEJEDBC_ODLFGIMHFDH_OFFSET))(this, HNCIKDCGGDI);
	}
};
