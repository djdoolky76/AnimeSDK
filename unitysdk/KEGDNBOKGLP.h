#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/JFOCBOFPCFA.h"

class IMPOACDKEGJ;
namespace MoleMole::Config { class PerceptionSenseConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KEGDNBOKGLP_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x15847BC0)
#define KEGDNBOKGLP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15847B30)
#define KEGDNBOKGLP_FPKCFFAELOG_OFFSET UNITYSDK_OFFSET(0x15847EC0)
#define KEGDNBOKGLP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x158479D0)
#define KEGDNBOKGLP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15847DC0)
#define KEGDNBOKGLP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15847950)
#define KEGDNBOKGLP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15847A20)
#define KEGDNBOKGLP__CTOR_OFFSET UNITYSDK_OFFSET(0x15847AA0)

inline static constexpr unsigned int KEGDNBOKGLP_TypeDefinitionIndex = 70972;

class KEGDNBOKGLP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x1; // 0x0
	::System::Collections::Generic::List_1<::IMPOACDKEGJ*>* NNPDADFJCHM; // 0x48
	::System::Single HDOOKGBKNEN; // 0x50
	::System::Boolean MNBLONFOJOP; // 0x54
	::System::Boolean IALEIIBAOIM; // 0x55

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KEGDNBOKGLP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGDNBOKGLP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGDNBOKGLP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGDNBOKGLP_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGDNBOKGLP_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::System::Collections::Generic::List_1<::MoleMole::Config::PerceptionSenseConfig*>* MPAJJAGMKMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::PerceptionSenseConfig*>*))((::PBYTE)hIl2Cpp + KEGDNBOKGLP_CBKLEJCBEGL_OFFSET))(this, MPAJJAGMKMF);
	}

	static ::KEGDNBOKGLP* GNKOMIEMKDG()
	{
		return ((::KEGDNBOKGLP*(*)())((::PBYTE)hIl2Cpp + KEGDNBOKGLP_GNKOMIEMKDG_OFFSET))();
	}

	::JFOCBOFPCFA FPKCFFAELOG(::System::String* NEMKIJAJPDC)
	{
		return ((::JFOCBOFPCFA(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KEGDNBOKGLP_FPKCFFAELOG_OFFSET))(this, NEMKIJAJPDC);
	}
};
