#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EHEDECNEGJD_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x19A3A830)
#define EHEDECNEGJD_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x19A3A570)
#define EHEDECNEGJD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x19A3A650)
#define EHEDECNEGJD_MOGKHEFKJAN_OFFSET UNITYSDK_OFFSET(0x19A3A6B0)
#define EHEDECNEGJD_NNBONODDHLM_OFFSET UNITYSDK_OFFSET(0x19A3A9B0)
#define EHEDECNEGJD_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19A3A940)
#define EHEDECNEGJD__CTOR_OFFSET UNITYSDK_OFFSET(0x19A3A560)

inline static constexpr unsigned int EHEDECNEGJD_TypeDefinitionIndex = 64347;

class EHEDECNEGJD : public ::System::Object
{
public:
	::System::Single JAOJEDCCMND; // 0x10
	::System::Int32 NCAFAHMHCOI; // 0x14
	::System::Int32 BLMLCOLEHII; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHEDECNEGJD__CTOR_OFFSET))(this);
	}

	static ::System::Void FOLMBAAKEGP(::EHEDECNEGJD* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::EHEDECNEGJD*))((::PBYTE)hIl2Cpp + EHEDECNEGJD_FOLMBAAKEGP_OFFSET))(NLIGAOIEMNM);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHEDECNEGJD_MJPNJNDNLIE_OFFSET))(this);
	}

	static ::System::Void MOGKHEFKJAN(::Il2CppArray<::EHEDECNEGJD*>* EJMMBCBJAFG, ::System::Int32 JBBBJHEDGJC, ::System::Int32 BIOCACOLDNH, ::System::Int32 COBHMNHOFND, ::System::Single JAOJEDCCMND)
	{
		return ((::System::Void(*)(::Il2CppArray<::EHEDECNEGJD*>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + EHEDECNEGJD_MOGKHEFKJAN_OFFSET))(EJMMBCBJAFG, JBBBJHEDGJC, BIOCACOLDNH, COBHMNHOFND, JAOJEDCCMND);
	}

	static ::System::Boolean NNBONODDHLM(::Il2CppArray<::EHEDECNEGJD*>* EJMMBCBJAFG, ::System::Int32 JBBBJHEDGJC, ::System::Int32 COBHMNHOFND, ::System::Single& JAOJEDCCMND, ::System::Int32& BIOCACOLDNH)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::EHEDECNEGJD*>*, ::System::Int32, ::System::Int32, ::System::Single&, ::System::Int32&))((::PBYTE)hIl2Cpp + EHEDECNEGJD_NNBONODDHLM_OFFSET))(EJMMBCBJAFG, JBBBJHEDGJC, COBHMNHOFND, JAOJEDCCMND, BIOCACOLDNH);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 NCAFAHMHCOI, ::System::Single JAOJEDCCMND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + EHEDECNEGJD_PJPMNEMEHCJ_OFFSET))(this, NCAFAHMHCOI, JAOJEDCCMND);
	}

	static ::EHEDECNEGJD* FMPEKGHEDAM(::System::Int32 NCAFAHMHCOI, ::System::Single JAOJEDCCMND)
	{
		return ((::EHEDECNEGJD*(*)(::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + EHEDECNEGJD_FMPEKGHEDAM_OFFSET))(NCAFAHMHCOI, JAOJEDCCMND);
	}
};
