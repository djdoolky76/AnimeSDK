#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPJCHOEBNPN.h"
#include "unitysdk/System/Object.h"

class DMIJBLKJCCH;
class EKFLKAINBKI;
class NBHPPBMMKEM;
class OGEPPEFHGAD;
class PAKIGLJBHDI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BFPOHLFINDB_AGFMIOKGKFG_OFFSET UNITYSDK_OFFSET(0x1B55BD00)
#define BFPOHLFINDB_EEHBJIGOAPF_OFFSET UNITYSDK_OFFSET(0x1B55BB20)
#define BFPOHLFINDB_JGCLHHHDMGB_OFFSET UNITYSDK_OFFSET(0x1B55BA60)
#define BFPOHLFINDB_LJJPIBCHBJL_OFFSET UNITYSDK_OFFSET(0x1B55BC10)
#define BFPOHLFINDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B55B970)

inline static constexpr unsigned int BFPOHLFINDB_TypeDefinitionIndex = 48375;

class BFPOHLFINDB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::NBHPPBMMKEM*>* ADOBHCIALAB; // 0x10
	::System::Collections::Generic::Dictionary_2<::JPJCHOEBNPN, ::OGEPPEFHGAD*>* HEKMOGJCKAG; // 0x18
	::EKFLKAINBKI* OLBNPIKMGDB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFPOHLFINDB__CTOR_OFFSET))(this);
	}

	::System::Void JGCLHHHDMGB(::PAKIGLJBHDI* PHHDCIKMJBO, ::System::Boolean CKHIEGLIJHJ)
	{
		return ((::System::Void(*)(::PVOID, ::PAKIGLJBHDI*, ::System::Boolean))((::PBYTE)hIl2Cpp + BFPOHLFINDB_JGCLHHHDMGB_OFFSET))(this, PHHDCIKMJBO, CKHIEGLIJHJ);
	}

	::OGEPPEFHGAD* EEHBJIGOAPF(::JPJCHOEBNPN NKOCIEIMONK)
	{
		return ((::OGEPPEFHGAD*(*)(::PVOID, ::JPJCHOEBNPN))((::PBYTE)hIl2Cpp + BFPOHLFINDB_EEHBJIGOAPF_OFFSET))(this, NKOCIEIMONK);
	}

	::System::Void LJJPIBCHBJL(::System::Collections::Generic::List_1<::NBHPPBMMKEM*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NBHPPBMMKEM*>*))((::PBYTE)hIl2Cpp + BFPOHLFINDB_LJJPIBCHBJL_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Void AGFMIOKGKFG(::DMIJBLKJCCH* KGJJFADDCOI, ::JPJCHOEBNPN NKOCIEIMONK)
	{
		return ((::System::Void(*)(::PVOID, ::DMIJBLKJCCH*, ::JPJCHOEBNPN))((::PBYTE)hIl2Cpp + BFPOHLFINDB_AGFMIOKGKFG_OFFSET))(this, KGJJFADDCOI, NKOCIEIMONK);
	}
};
