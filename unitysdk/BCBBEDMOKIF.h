#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDAJIJIPMLM;
namespace MoleMole::Config { class ConfigEntitySkill; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCBBEDMOKIF_CDBGEPNEFCO_OFFSET UNITYSDK_OFFSET(0x14B4ED10)
#define BCBBEDMOKIF_CJHNLGGPLFE_OFFSET UNITYSDK_OFFSET(0x14B4EAC0)
#define BCBBEDMOKIF_DBMLIDEKENA_OFFSET UNITYSDK_OFFSET(0x14B4EC40)
#define BCBBEDMOKIF_DEPOCHAPEDF_OFFSET UNITYSDK_OFFSET(0x14B4EC30)
#define BCBBEDMOKIF_FOMMMNMALEO_OFFSET UNITYSDK_OFFSET(0x14B4EA40)
#define BCBBEDMOKIF_HGKDELNFKPN_OFFSET UNITYSDK_OFFSET(0x14B4EBC0)
#define BCBBEDMOKIF_JLECEIAEGBI_OFFSET UNITYSDK_OFFSET(0x14B4EC50)
#define BCBBEDMOKIF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14B4EB30)
#define BCBBEDMOKIF_NDHIJGBJCML_OFFSET UNITYSDK_OFFSET(0x14B4EA50)
#define BCBBEDMOKIF__CTOR_OFFSET UNITYSDK_OFFSET(0x14B4EA20)

inline static constexpr unsigned int BCBBEDMOKIF_TypeDefinitionIndex = 68503;

class BCBBEDMOKIF : public ::System::Object
{
public:
	::System::String* MAOKFBPOAEF; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* LHLBIKAGBNK; // 0x18
	::System::String* KKOGPFCJKLG; // 0x20
	::MoleMole::Config::ConfigEntitySkill* HBJOMBHDEDL; // 0x28
	::System::String* LGNIEKBBILJ; // 0x30
	::System::Int32 FIJGCBFKIPK; // 0x38
	::System::Single IOEJFDHFKEN; // 0x3C
	::System::Single OKJAAAHLFFH; // 0x40
	::System::Single DHDEMKIOGEM; // 0x44
	::System::Int32 KNECOCEDOBM; // 0x48
	::System::Single JAKFCINDDHF; // 0x4C
	::System::Single KMPDNCIOFBO; // 0x50
	::System::Single BLMDMGMIGAJ; // 0x54
	::System::Int32 LIDKGAFCPNP; // 0x58
	::System::Single MPBAMEGHBBJ; // 0x5C
	::System::Int32 OCJMDFCKPMP; // 0x60
	::System::Single DGMHGBFNAEH; // 0x64
	::System::Single MDEAOKNMDED; // 0x68
	::System::Single BMFGMHNICED; // 0x6C
	::System::Single GFLKHBLBHKM; // 0x70
	::System::Single MGMNFDHHEEB; // 0x74
	::System::Single GJGHCHKAHOB; // 0x78
	::System::Int32 EIIINKABODD; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBBEDMOKIF__CTOR_OFFSET))(this);
	}

	::System::Single FOMMMNMALEO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBBEDMOKIF_FOMMMNMALEO_OFFSET))(this);
	}

	::System::Void NDHIJGBJCML(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BCBBEDMOKIF_NDHIJGBJCML_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CJHNLGGPLFE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BCBBEDMOKIF_CJHNLGGPLFE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBBEDMOKIF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void HGKDELNFKPN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BCBBEDMOKIF_HGKDELNFKPN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single DEPOCHAPEDF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBBEDMOKIF_DEPOCHAPEDF_OFFSET))(this);
	}

	::System::Single DBMLIDEKENA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBBEDMOKIF_DBMLIDEKENA_OFFSET))(this);
	}

	::System::Int32 JLECEIAEGBI(::CDAJIJIPMLM* INFNGFPHHHH)
	{
		return ((::System::Int32(*)(::PVOID, ::CDAJIJIPMLM*))((::PBYTE)hIl2Cpp + BCBBEDMOKIF_JLECEIAEGBI_OFFSET))(this, INFNGFPHHHH);
	}

	static ::BCBBEDMOKIF* CDBGEPNEFCO()
	{
		return ((::BCBBEDMOKIF*(*)())((::PBYTE)hIl2Cpp + BCBBEDMOKIF_CDBGEPNEFCO_OFFSET))();
	}
};
