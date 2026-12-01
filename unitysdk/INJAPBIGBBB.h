#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEBGMFGGDGD.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class MAAFKPJJIBE;
class PCIGILPLAJE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define INJAPBIGBBB_EJBGCFNNGLG_OFFSET UNITYSDK_OFFSET(0x169C00C0)
#define INJAPBIGBBB_FIPLNLAMBHD_OFFSET UNITYSDK_OFFSET(0x169BFD00)
#define INJAPBIGBBB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x169C0170)
#define INJAPBIGBBB_LAANCKHLOLL_OFFSET UNITYSDK_OFFSET(0x169BF9B0)
#define INJAPBIGBBB_MODAIBNMLAG_OFFSET UNITYSDK_OFFSET(0x169BF5F0)
#define INJAPBIGBBB_NMNLDNAEOEK_OFFSET UNITYSDK_OFFSET(0x169BFF80)
#define INJAPBIGBBB__CTOR_OFFSET UNITYSDK_OFFSET(0x169BF5E0)

inline static constexpr unsigned int INJAPBIGBBB_TypeDefinitionIndex = 69891;

class INJAPBIGBBB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJAPBIGBBB__CTOR_OFFSET))(this);
	}

	static ::System::Single MODAIBNMLAG(::MoleMole::Config::BaseProperty MHHECCPBKIE, ::PCIGILPLAJE* FAKOBNJCFFK)
	{
		return ((::System::Single(*)(::MoleMole::Config::BaseProperty, ::PCIGILPLAJE*))((::PBYTE)hIl2Cpp + INJAPBIGBBB_MODAIBNMLAG_OFFSET))(MHHECCPBKIE, FAKOBNJCFFK);
	}

	static ::System::Collections::Generic::List_1<::System::Int32>* FIPLNLAMBHD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + INJAPBIGBBB_FIPLNLAMBHD_OFFSET))();
	}

	static ::System::Void LAANCKHLOLL(::MoleMole::Config::BaseProperty MHHECCPBKIE, ::PCIGILPLAJE* FAKOBNJCFFK, ::System::Single& GLNAEKAABFH)
	{
		return ((::System::Void(*)(::MoleMole::Config::BaseProperty, ::PCIGILPLAJE*, ::System::Single&))((::PBYTE)hIl2Cpp + INJAPBIGBBB_LAANCKHLOLL_OFFSET))(MHHECCPBKIE, FAKOBNJCFFK, GLNAEKAABFH);
	}

	static ::PCIGILPLAJE* NMNLDNAEOEK(::System::Int32 NPEBDKCKMOI, ::JEBGMFGGDGD CHLIJHOHMMP)
	{
		return ((::PCIGILPLAJE*(*)(::System::Int32, ::JEBGMFGGDGD))((::PBYTE)hIl2Cpp + INJAPBIGBBB_NMNLDNAEOEK_OFFSET))(NPEBDKCKMOI, CHLIJHOHMMP);
	}

	static ::System::Nullable_1<::JEBGMFGGDGD> EJBGCFNNGLG(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Nullable_1<::JEBGMFGGDGD>(*)(::System::Int32))((::PBYTE)hIl2Cpp + INJAPBIGBBB_EJBGCFNNGLG_OFFSET))(NPEBDKCKMOI);
	}

	static ::MAAFKPJJIBE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MAAFKPJJIBE*(*)(::System::Int32))((::PBYTE)hIl2Cpp + INJAPBIGBBB_KEPAGLBPLBM_OFFSET))(NPEBDKCKMOI);
	}
};
