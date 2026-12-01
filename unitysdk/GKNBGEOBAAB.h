#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/DENGIHBJLDA.h"
#include "unitysdk/MoleMole/Config/AnimMoveState.h"
#include "unitysdk/MoleMole/Config/RunStateType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BKGCOIFHCMD;
class ONPPMGFIFNH;
namespace MoleMole::Config { class ConfigEntityRunState; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GKNBGEOBAAB_AFGBPENBAFA_OFFSET UNITYSDK_OFFSET(0x17CA1FA0)
#define GKNBGEOBAAB_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x17CA2030)
#define GKNBGEOBAAB_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x17CA20D0)
#define GKNBGEOBAAB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17CA1F10)
#define GKNBGEOBAAB_EOKGECPLOED_OFFSET UNITYSDK_OFFSET(0x17CA20C0)
#define GKNBGEOBAAB_FKPPMLMAJIH_OFFSET UNITYSDK_OFFSET(0x17CA1920)
#define GKNBGEOBAAB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17CA1DD0)
#define GKNBGEOBAAB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17CA2110)
#define GKNBGEOBAAB_IDHABBDJNMG_OFFSET UNITYSDK_OFFSET(0x17CA2070)
#define GKNBGEOBAAB_JBPLOIHNPCC_OFFSET UNITYSDK_OFFSET(0x17CA1D10)
#define GKNBGEOBAAB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17CA1930)
#define GKNBGEOBAAB_PGGGGBCKIEH_OFFSET UNITYSDK_OFFSET(0x17CA14E0)
#define GKNBGEOBAAB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17CA1520)
#define GKNBGEOBAAB__CCTOR_OFFSET UNITYSDK_OFFSET(0x17CA1E20)
#define GKNBGEOBAAB__CTOR_OFFSET UNITYSDK_OFFSET(0x17CA1EA0)

inline static constexpr unsigned int GKNBGEOBAAB_TypeDefinitionIndex = 74778;

class GKNBGEOBAAB : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Single BGCNOCIODOM; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0xAF; // 0x0
	::MoleMole::Config::ConfigEntityRunState* NGFEMGLOJLD; // 0x48
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AnimMoveState, ::ONPPMGFIFNH*>* HFOHHPBPNJJ; // 0x50
	::BKGCOIFHCMD* JKJFALJDJHD; // 0x58
	::System::String* BIJJEAOKJEF; // 0x60
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* HPFMFBBMHKF; // 0x68
	::System::Boolean PIFIIGNEMHA; // 0x70
	::System::Boolean EPOCJKCJLGM; // 0x71
	::System::Boolean PAFNJFFJGDI; // 0x72
	::System::Boolean MFFKDBOEONM; // 0x73
	::DENGIHBJLDA HPIEMLKOEAL; // 0x74
	::System::Single PDGIEMJBJKH; // 0x78
	::System::Single FKCHFGHPNCI; // 0x7C
	::MoleMole::Config::RunStateType OONLOEFDLII; // 0x80
	::System::Single ABEIPFLEINJ; // 0x84

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKNBGEOBAAB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNBGEOBAAB__CTOR_OFFSET))(this);
	}

	::System::Void PGGGGBCKIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNBGEOBAAB_PGGGGBCKIEH_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNBGEOBAAB_TOSTRING_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNBGEOBAAB_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNBGEOBAAB_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNBGEOBAAB_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean FKPPMLMAJIH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNBGEOBAAB_FKPPMLMAJIH_OFFSET))(this);
	}

	::System::Void AFGBPENBAFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNBGEOBAAB_AFGBPENBAFA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNBGEOBAAB_BAFJFFOCDAC_OFFSET))(this);
	}

	::MoleMole::Config::AnimMoveState IDHABBDJNMG()
	{
		return ((::MoleMole::Config::AnimMoveState(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNBGEOBAAB_IDHABBDJNMG_OFFSET))(this);
	}

	::System::Boolean EOKGECPLOED()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNBGEOBAAB_EOKGECPLOED_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNBGEOBAAB_CBKLEJCBEGL_OFFSET))(this);
	}

	::System::Void JBPLOIHNPCC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GKNBGEOBAAB_JBPLOIHNPCC_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::GKNBGEOBAAB* GNKOMIEMKDG()
	{
		return ((::GKNBGEOBAAB*(*)())((::PBYTE)hIl2Cpp + GKNBGEOBAAB_GNKOMIEMKDG_OFFSET))();
	}
};
