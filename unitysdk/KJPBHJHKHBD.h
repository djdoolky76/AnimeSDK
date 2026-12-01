#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class BMLLGDBKNHA;
namespace Nap::NapECS { class EcsComponent; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KJPBHJHKHBD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1593F2E0)
#define KJPBHJHKHBD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1593EFD0)
#define KJPBHJHKHBD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1593F180)
#define KJPBHJHKHBD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1593EF20)
#define KJPBHJHKHBD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1593F020)
#define KJPBHJHKHBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1593F0A0)

inline static constexpr unsigned int KJPBHJHKHBD_TypeDefinitionIndex = 75061;

class KJPBHJHKHBD : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x3E; // 0x0
	::System::Collections::Generic::List_1<::BMLLGDBKNHA*>* DAIKBHDCGAP; // 0x48
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*>* FHDJDNKIIGK; // 0x50
	::System::Action_3<::System::Int32, ::System::Int32, ::System::UInt32>* GLLJDGJHDPI; // 0x58
	::System::Int32 DHIHGHLGOAD; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJPBHJHKHBD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPBHJHKHBD__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPBHJHKHBD_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPBHJHKHBD_GETCLASSID_OFFSET))(this);
	}

	static ::KJPBHJHKHBD* GNKOMIEMKDG()
	{
		return ((::KJPBHJHKHBD*(*)())((::PBYTE)hIl2Cpp + KJPBHJHKHBD_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPBHJHKHBD_DIOHMLKHOHL_OFFSET))(this);
	}
};
