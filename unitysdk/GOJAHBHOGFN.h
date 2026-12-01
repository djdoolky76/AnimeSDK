#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/HHOOMOBNCHN.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

class FIHOOGENJMH;
class JPBENLEFBMI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GOJAHBHOGFN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x13A2BFE0)
#define GOJAHBHOGFN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x13A2BB90)
#define GOJAHBHOGFN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x13A2BE90)
#define GOJAHBHOGFN_INIEKIABMDA_OFFSET UNITYSDK_OFFSET(0x13A2C070)
#define GOJAHBHOGFN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x13A2BC60)
#define GOJAHBHOGFN__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A2BBE0)
#define GOJAHBHOGFN__CTOR_OFFSET UNITYSDK_OFFSET(0x13A2BDC0)

inline static constexpr unsigned int GOJAHBHOGFN_TypeDefinitionIndex = 96605;

class GOJAHBHOGFN : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x23A; // 0x0
	::System::String* CHKLPLDDMMB; // 0x50
	::System::Collections::Generic::List_1<::FIHOOGENJMH*>* BPOHAJGKGDF; // 0x58
	::JPBENLEFBMI* OMNFPDGNABE; // 0x60
	::FIHOOGENJMH* ADIGKLGMHKE; // 0x68
	::System::String* GPACHGIMBHI; // 0x70
	::MoleMole::HollowChessboard::RenderDataHandle FHAEPPMGOCA; // 0x78
	::System::Int32 GFOJMOLDDAK; // 0x88
	::System::Int32 CHDBKJOFNKC; // 0x8C
	::System::Int32 JCGOGGNNOKE; // 0x90
	::HHOOMOBNCHN OPCGPAIADJM; // 0x94
	::System::Int32 AKOAODLGJKD; // 0x98

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOJAHBHOGFN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJAHBHOGFN__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJAHBHOGFN_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJAHBHOGFN_ONCLEAN_OFFSET))(this);
	}

	static ::GOJAHBHOGFN* GNKOMIEMKDG()
	{
		return ((::GOJAHBHOGFN*(*)())((::PBYTE)hIl2Cpp + GOJAHBHOGFN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJAHBHOGFN_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Int32 INIEKIABMDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJAHBHOGFN_INIEKIABMDA_OFFSET))(this);
	}
};
