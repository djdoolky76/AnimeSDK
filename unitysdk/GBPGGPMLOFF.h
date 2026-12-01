#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ResourceFileType.h"

class FIMOAPNFDFP;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GBPGGPMLOFF_BGFCEABNMPF_OFFSET UNITYSDK_OFFSET(0x145D2580)
#define GBPGGPMLOFF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x145D2340)
#define GBPGGPMLOFF_GGLJCNMELPK_OFFSET UNITYSDK_OFFSET(0x145D2BC0)
#define GBPGGPMLOFF_JDHJEDINJEB_OFFSET UNITYSDK_OFFSET(0x145D2A90)
#define GBPGGPMLOFF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x145D2DA0)
#define GBPGGPMLOFF_KDOAPPPODLP_OFFSET UNITYSDK_OFFSET(0x145D2E20)
#define GBPGGPMLOFF_LPHBBKHDKGA_OFFSET UNITYSDK_OFFSET(0x145D2700)
#define GBPGGPMLOFF_ONCREATE_OFFSET UNITYSDK_OFFSET(0x145D2440)
#define GBPGGPMLOFF_PPMHBOFOMEL_OFFSET UNITYSDK_OFFSET(0x145D2F20)
#define GBPGGPMLOFF__CTOR_OFFSET UNITYSDK_OFFSET(0x145D26E0)

inline static constexpr unsigned int GBPGGPMLOFF_TypeDefinitionIndex = 60602;

class GBPGGPMLOFF
{
public:
	::FIMOAPNFDFP* NFCAJNLAFOM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPGGPMLOFF__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPGGPMLOFF_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPGGPMLOFF_ONCREATE_OFFSET))(this);
	}

	static ::System::Boolean LPHBBKHDKGA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GBPGGPMLOFF_LPHBBKHDKGA_OFFSET))();
	}

	::System::Void JDHJEDINJEB(::Foundation::ResourceFileType EDLHIBBHHIK, ::System::Boolean BJPILKIIAAN, ::System::Boolean& DCEKKHPMPEC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ResourceFileType, ::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + GBPGGPMLOFF_JDHJEDINJEB_OFFSET))(this, EDLHIBBHHIK, BJPILKIIAAN, DCEKKHPMPEC);
	}

	::System::Void GGLJCNMELPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPGGPMLOFF_GGLJCNMELPK_OFFSET))(this);
	}

	static ::System::Void KBMCCJFGBFI(::System::Action* AJICOLNMHCO)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + GBPGGPMLOFF_KBMCCJFGBFI_OFFSET))(AJICOLNMHCO);
	}

	::System::Void BGFCEABNMPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPGGPMLOFF_BGFCEABNMPF_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt64>* KDOAPPPODLP()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPGGPMLOFF_KDOAPPPODLP_OFFSET))(this);
	}

	::System::Void PPMHBOFOMEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPGGPMLOFF_PPMHBOFOMEL_OFFSET))(this);
	}
};
