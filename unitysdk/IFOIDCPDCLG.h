#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole { class TgsPvLegIkController; }
namespace RootMotion { class SolverManager_PostLateUpdateDelegate; }
namespace RootMotion::FinalIK { class GrounderIK; }
namespace RootMotion::FinalIK { class Grounder_GrounderDelegate; }
namespace RootMotion::FinalIK { class LegIK; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IFOIDCPDCLG_BHFLAPHICEC_OFFSET UNITYSDK_OFFSET(0x16595D70)
#define IFOIDCPDCLG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16597430)
#define IFOIDCPDCLG_EDFOOAKPMJJ_OFFSET UNITYSDK_OFFSET(0x16596200)
#define IFOIDCPDCLG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x16595C20)
#define IFOIDCPDCLG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x165974C0)
#define IFOIDCPDCLG_HOAHGELOIFF_OFFSET UNITYSDK_OFFSET(0x16596C30)
#define IFOIDCPDCLG_KNHBFDJPKEF_OFFSET UNITYSDK_OFFSET(0x165969C0)
#define IFOIDCPDCLG_LNJABAFAMEB_OFFSET UNITYSDK_OFFSET(0x16595F30)
#define IFOIDCPDCLG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x16595980)
#define IFOIDCPDCLG__CCTOR_OFFSET UNITYSDK_OFFSET(0x16595C70)
#define IFOIDCPDCLG__CTOR_OFFSET UNITYSDK_OFFSET(0x16595D00)

inline static constexpr unsigned int IFOIDCPDCLG_TypeDefinitionIndex = 41912;

class IFOIDCPDCLG : public ::ABOAIIFNBEF
{
public:
	static ::System::Single* StaticGet_GOGJMKEMOOO()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(IFOIDCPDCLG_TypeDefinitionIndex)->GetStaticField(0x14AE0);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0x1E; // 0x0
	::Il2CppArray<::System::Boolean>* GLALJOPCCNM; // 0x48
	::RootMotion::FinalIK::Grounder_GrounderDelegate* IDJMCAHLNLL; // 0x50
	::Il2CppArray<::RootMotion::FinalIK::LegIK*>* AIKBFPDCDIM; // 0x58
	::System::Action* OIHPJAFCEGE; // 0x60
	::System::Collections::Generic::List_1<::System::Boolean>* OJMHBFKGGOL; // 0x68
	::RootMotion::SolverManager_PostLateUpdateDelegate* ALEAIKPCAHM; // 0x70
	::MoleMole::TgsPvLegIkController* JPKEFFPFCND; // 0x78
	::System::Action* KLLJMEKAHEN; // 0x80
	::RootMotion::FinalIK::GrounderIK* PGOHDNDJFJJ; // 0x88
	::System::Single CNNKEACMFBE; // 0x90
	::System::Int32 POMODIHBDHF; // 0x94

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFOIDCPDCLG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOIDCPDCLG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOIDCPDCLG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOIDCPDCLG_GETCLASSID_OFFSET))(this);
	}

	::System::Boolean BHFLAPHICEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOIDCPDCLG_BHFLAPHICEC_OFFSET))(this);
	}

	::System::Boolean LNJABAFAMEB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOIDCPDCLG_LNJABAFAMEB_OFFSET))(this);
	}

	::System::Boolean EDFOOAKPMJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOIDCPDCLG_EDFOOAKPMJJ_OFFSET))(this);
	}

	::System::Boolean KNHBFDJPKEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOIDCPDCLG_KNHBFDJPKEF_OFFSET))(this);
	}

	::System::Single HOAHGELOIFF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOIDCPDCLG_HOAHGELOIFF_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOIDCPDCLG_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::IFOIDCPDCLG* GNKOMIEMKDG()
	{
		return ((::IFOIDCPDCLG*(*)())((::PBYTE)hIl2Cpp + IFOIDCPDCLG_GNKOMIEMKDG_OFFSET))();
	}
};
