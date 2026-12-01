#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DLAAPHFNPCC_CDBHCJBMHOG;
class FHJBGANJNAL;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define DLAAPHFNPCC_AHEPOFDDOAN_OFFSET UNITYSDK_OFFSET(0x1766D1A0)
#define DLAAPHFNPCC_EBAIDEBDJDE_OFFSET UNITYSDK_OFFSET(0x1766D000)
#define DLAAPHFNPCC_IMCKCMCNFDB_OFFSET UNITYSDK_OFFSET(0x1766D080)
#define DLAAPHFNPCC_KFDIABEHJCJ_OFFSET UNITYSDK_OFFSET(0x1766D070)
#define DLAAPHFNPCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1766CFF0)

inline static constexpr unsigned int DLAAPHFNPCC_TypeDefinitionIndex = 69769;

class DLAAPHFNPCC : public ::System::Object
{
public:
	::DLAAPHFNPCC_CDBHCJBMHOG* _PEECBHNFHOI_k__BackingField; // 0x10
	::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Action_1<::FHJBGANJNAL*>*>* _CEAIDKGJEPG_k__BackingField; // 0x18

	::System::Void _ctor(::DLAAPHFNPCC_CDBHCJBMHOG* CENDLBGLKGA, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Action_1<::FHJBGANJNAL*>*>* JMJHKPNPNAC)
	{
		return ((::System::Void(*)(::PVOID, ::DLAAPHFNPCC_CDBHCJBMHOG*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Action_1<::FHJBGANJNAL*>*>*))((::PBYTE)hIl2Cpp + DLAAPHFNPCC__CTOR_OFFSET))(this, CENDLBGLKGA, JMJHKPNPNAC);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* EBAIDEBDJDE(::System::Int32 AMPCJAGPKHP, ::System::Int32 ABPJOIAFCAM)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DLAAPHFNPCC_EBAIDEBDJDE_OFFSET))(this, AMPCJAGPKHP, ABPJOIAFCAM);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Action_1<::FHJBGANJNAL*>*>* KFDIABEHJCJ()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Action_1<::FHJBGANJNAL*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAAPHFNPCC_KFDIABEHJCJ_OFFSET))(this);
	}

	::System::Boolean IMCKCMCNFDB(::System::Int32 CGHCMBMPFAD, ::System::Action_1<::FHJBGANJNAL*>*& HIGELKPHIFE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Action_1<::FHJBGANJNAL*>*&))((::PBYTE)hIl2Cpp + DLAAPHFNPCC_IMCKCMCNFDB_OFFSET))(this, CGHCMBMPFAD, HIGELKPHIFE);
	}

	::DLAAPHFNPCC_CDBHCJBMHOG* AHEPOFDDOAN()
	{
		return ((::DLAAPHFNPCC_CDBHCJBMHOG*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAAPHFNPCC_AHEPOFDDOAN_OFFSET))(this);
	}
};
