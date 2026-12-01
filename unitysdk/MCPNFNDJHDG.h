#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/PJOOHKPDMDP.h"
#include "unitysdk/EEMNBIFDLIN.h"

class IJNPBFGNKOK;
namespace System { class String; }
template <typename T1, typename T2> class DBDHGLDHFOD_2;
template <typename T> class ECFGMHMACKH_1;

#define MCPNFNDJHDG_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x159A2A00)
#define MCPNFNDJHDG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x159A2A40)
#define MCPNFNDJHDG_GEKJLFGHNFK_OFFSET UNITYSDK_OFFSET(0x159A2D80)
#define MCPNFNDJHDG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x159A2290)
#define MCPNFNDJHDG_GHIMBPNIKAO_OFFSET UNITYSDK_OFFSET(0x159A2450)
#define MCPNFNDJHDG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x159A2B40)
#define MCPNFNDJHDG_IHHFHPGLDNK_OFFSET UNITYSDK_OFFSET(0x159A2AD0)
#define MCPNFNDJHDG_JLJALHPCJEI_OFFSET UNITYSDK_OFFSET(0x159A2F00)
#define MCPNFNDJHDG_LKHJMMHPAEK_OFFSET UNITYSDK_OFFSET(0x159A2BC0)
#define MCPNFNDJHDG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x159A2150)
#define MCPNFNDJHDG__CCTOR_OFFSET UNITYSDK_OFFSET(0x159A22E0)
#define MCPNFNDJHDG__CTOR_OFFSET UNITYSDK_OFFSET(0x159A2360)

inline static constexpr unsigned int MCPNFNDJHDG_TypeDefinitionIndex = 92023;

class MCPNFNDJHDG : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xD6; // 0x0
	::ECFGMHMACKH_1<::System::String*>* EMFBCGNKGAC; // 0x48
	::DBDHGLDHFOD_2<::PJOOHKPDMDP, ::IJNPBFGNKOK*>* JLPMFIDEJAD; // 0x50
	::ECFGMHMACKH_1<::System::UInt32>* OKLFLJAPOJJ; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCPNFNDJHDG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPNFNDJHDG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPNFNDJHDG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPNFNDJHDG_GETCLASSID_OFFSET))(this);
	}

	::System::Void GHIMBPNIKAO(::EEMNBIFDLIN HNIDLGFIMDJ)
	{
		return ((::System::Void(*)(::PVOID, ::EEMNBIFDLIN))((::PBYTE)hIl2Cpp + MCPNFNDJHDG_GHIMBPNIKAO_OFFSET))(this, HNIDLGFIMDJ);
	}

	::System::Void CBKLEJCBEGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPNFNDJHDG_CBKLEJCBEGL_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPNFNDJHDG_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean IHHFHPGLDNK(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MCPNFNDJHDG_IHHFHPGLDNK_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::MCPNFNDJHDG* GNKOMIEMKDG()
	{
		return ((::MCPNFNDJHDG*(*)())((::PBYTE)hIl2Cpp + MCPNFNDJHDG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void LKHJMMHPAEK(::System::UInt32 HJCGMCBJIIM, ::System::String* BLOCMAPODKD, ::IJNPBFGNKOK* BDHNJEFFDEG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::IJNPBFGNKOK*))((::PBYTE)hIl2Cpp + MCPNFNDJHDG_LKHJMMHPAEK_OFFSET))(this, HJCGMCBJIIM, BLOCMAPODKD, BDHNJEFFDEG);
	}

	::System::Void GEKJLFGHNFK(::System::UInt32 GAOMOFGPMOD, ::System::String* BLOCMAPODKD, ::IJNPBFGNKOK* BDHNJEFFDEG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::IJNPBFGNKOK*))((::PBYTE)hIl2Cpp + MCPNFNDJHDG_GEKJLFGHNFK_OFFSET))(this, GAOMOFGPMOD, BLOCMAPODKD, BDHNJEFFDEG);
	}

	::System::Boolean JLJALHPCJEI(::System::String* BLOCMAPODKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MCPNFNDJHDG_JLJALHPCJEI_OFFSET))(this, BLOCMAPODKD);
	}
};
