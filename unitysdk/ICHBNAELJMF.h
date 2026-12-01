#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/ICHBNAELJMF_BFCOLAGGEKJ.h"
#include "unitysdk/ICHBNAELJMF_HFFIGALPDLA.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ICHBNAELJMF_BBGKIHGKLEI_OFFSET UNITYSDK_OFFSET(0x1CEF0220)
#define ICHBNAELJMF_BHCPFHADOKA_OFFSET UNITYSDK_OFFSET(0x1CEEFD80)
#define ICHBNAELJMF_CKIEIIIGKBF_OFFSET UNITYSDK_OFFSET(0x1CEEFF50)
#define ICHBNAELJMF_EIOILEMDHON_OFFSET UNITYSDK_OFFSET(0x1CEF00F0)
#define ICHBNAELJMF_FPEHAHAOKOF_OFFSET UNITYSDK_OFFSET(0x1CEEEC60)
#define ICHBNAELJMF_JENHOPBNPHP_OFFSET UNITYSDK_OFFSET(0x1CEF0110)
#define ICHBNAELJMF_JHNPAMEOJMJ_OFFSET UNITYSDK_OFFSET(0x1CEEF330)
#define ICHBNAELJMF_NGBHCBICIED_OFFSET UNITYSDK_OFFSET(0x1CEF00E0)
#define ICHBNAELJMF_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1CEEEC00)
#define ICHBNAELJMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEEEC40)

inline static constexpr unsigned int ICHBNAELJMF_TypeDefinitionIndex = 46339;

class ICHBNAELJMF : public ::NDJMLGEEHAC
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* JMAOPOLMDLA; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* FKDOLLDINIB; // 0x90
	::System::Int32 LDOBNLCHNJH; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHBNAELJMF__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHBNAELJMF_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void FPEHAHAOKOF(::System::Int32 LLOOFEFAFLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICHBNAELJMF_FPEHAHAOKOF_OFFSET))(this, LLOOFEFAFLC);
	}

	::System::Void JHNPAMEOJMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHBNAELJMF_JHNPAMEOJMJ_OFFSET))(this);
	}

	::System::Boolean BHCPFHADOKA(::System::Int32 HLIECABIHNK, ::ICHBNAELJMF_BFCOLAGGEKJ& HECLAEKFBMJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ICHBNAELJMF_BFCOLAGGEKJ&))((::PBYTE)hIl2Cpp + ICHBNAELJMF_BHCPFHADOKA_OFFSET))(this, HLIECABIHNK, HECLAEKFBMJ);
	}

	::System::Void CKIEIIIGKBF(::ICHBNAELJMF_HFFIGALPDLA& FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::ICHBNAELJMF_HFFIGALPDLA&))((::PBYTE)hIl2Cpp + ICHBNAELJMF_CKIEIIIGKBF_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Int32 NGBHCBICIED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHBNAELJMF_NGBHCBICIED_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* EIOILEMDHON()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHBNAELJMF_EIOILEMDHON_OFFSET))(this);
	}

	::System::Void JENHOPBNPHP(::System::Int32 JIHDGCFLHGI, ::System::Boolean LPLNONJHLOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ICHBNAELJMF_JENHOPBNPHP_OFFSET))(this, JIHDGCFLHGI, LPLNONJHLOC);
	}

	::ICHBNAELJMF_HFFIGALPDLA BBGKIHGKLEI(::System::Int32 LLOOFEFAFLC)
	{
		return ((::ICHBNAELJMF_HFFIGALPDLA(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICHBNAELJMF_BBGKIHGKLEI_OFFSET))(this, LLOOFEFAFLC);
	}
};
