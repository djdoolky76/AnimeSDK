#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHHGMKKOLLC.h"
#include "unitysdk/NDJMLGEEHAC.h"

class KLEFHJDFEHP;
template <typename T> class GANPOKIFOBM_1;
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PLAHMKIMBOO_1;

#define OIDKPOOOIDL_ANBCNKANFBN_OFFSET UNITYSDK_OFFSET(0x158FF200)
#define OIDKPOOOIDL_BJLCMCHOLOI_OFFSET UNITYSDK_OFFSET(0x158FE620)
#define OIDKPOOOIDL_FLKENNAHIMD_OFFSET UNITYSDK_OFFSET(0x158FF430)
#define OIDKPOOOIDL_JEPHMGAEABO_OFFSET UNITYSDK_OFFSET(0x158FF5F0)
#define OIDKPOOOIDL_LENHLFHDAOI_OFFSET UNITYSDK_OFFSET(0x158FE850)
#define OIDKPOOOIDL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x158FE160)
#define OIDKPOOOIDL__CTOR_OFFSET UNITYSDK_OFFSET(0x158FE610)

inline static constexpr unsigned int OIDKPOOOIDL_TypeDefinitionIndex = 87917;

class OIDKPOOOIDL : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* BAAFOOBOFCP; // 0x88
	::OFFOKECEPFF_1<::System::Int32>* KCMGEPIDKBJ; // 0x90
	::OFFOKECEPFF_1<::System::UInt32>* AEJILDPFCIN; // 0x98
	::PLAHMKIMBOO_1<::HHHGMKKOLLC>* LDOBBKDGHDB; // 0xA0
	::OFFOKECEPFF_1<::System::Int64>* PGEBBHCBLDK; // 0xA8
	::OFFOKECEPFF_1<::System::Boolean>* OACGGJIJOBD; // 0xB0
	::OFFOKECEPFF_1<::System::Int32>* BGNOLJOKABA; // 0xB8
	::OFFOKECEPFF_1<::System::Int64>* ENEHBHDKHFL; // 0xC0
	::OFFOKECEPFF_1<::System::Boolean>* BBOIGFGOPCN; // 0xC8
	::GANPOKIFOBM_1<::System::Boolean>* MBKLOMOMBBK; // 0xD0
	::OFFOKECEPFF_1<::System::Int32>* ACGFHHKPHHH; // 0xD8
	::OFFOKECEPFF_1<::System::Int64>* MKPCNMEEFFN; // 0xE0
	::PLAHMKIMBOO_1<::System::Int32>* OBJBJGAHJCP; // 0xE8
	::OFFOKECEPFF_1<::System::Int64>* OBJELLBBOAL; // 0xF0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKPOOOIDL__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKPOOOIDL_ONCREATEPROPERTY_OFFSET))(this);
	}

	::HHHGMKKOLLC BJLCMCHOLOI()
	{
		return ((::HHHGMKKOLLC(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKPOOOIDL_BJLCMCHOLOI_OFFSET))(this);
	}

	::System::Void LENHLFHDAOI(::KLEFHJDFEHP* FLICMHPKMCH, ::System::Boolean EHNPHJHDEBI)
	{
		return ((::System::Void(*)(::PVOID, ::KLEFHJDFEHP*, ::System::Boolean))((::PBYTE)hIl2Cpp + OIDKPOOOIDL_LENHLFHDAOI_OFFSET))(this, FLICMHPKMCH, EHNPHJHDEBI);
	}

	::System::Boolean ANBCNKANFBN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKPOOOIDL_ANBCNKANFBN_OFFSET))(this);
	}

	::System::Int32 FLKENNAHIMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKPOOOIDL_FLKENNAHIMD_OFFSET))(this);
	}

	::System::Void JEPHMGAEABO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDKPOOOIDL_JEPHMGAEABO_OFFSET))(this);
	}
};
