#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GMAFCFGMEHA_AJNJGACDFNI_OFFSET UNITYSDK_OFFSET(0x13A1A9B0)
#define GMAFCFGMEHA_ANJOBNOJAKD_OFFSET UNITYSDK_OFFSET(0x13A1AC20)
#define GMAFCFGMEHA_DMBDAGKBNDK_OFFSET UNITYSDK_OFFSET(0x13A1A800)
#define GMAFCFGMEHA_EKOGHKPFDCI_OFFSET UNITYSDK_OFFSET(0x13A1ACC0)
#define GMAFCFGMEHA_EMCGLELGGMB_OFFSET UNITYSDK_OFFSET(0x13A1AB30)
#define GMAFCFGMEHA_GHOLAFEGGJD_OFFSET UNITYSDK_OFFSET(0x13A1AE20)
#define GMAFCFGMEHA_HEFCGKBNJHH_OFFSET UNITYSDK_OFFSET(0x13A1AA40)
#define GMAFCFGMEHA_JFBFMDOGLFH_OFFSET UNITYSDK_OFFSET(0x13A1AB90)
#define GMAFCFGMEHA_LFBOMGNOIMA_OFFSET UNITYSDK_OFFSET(0x13A1A970)

inline static constexpr unsigned int GMAFCFGMEHA_TypeDefinitionIndex = 67424;

class GMAFCFGMEHA : public ::System::Object
{
public:
	static ::System::Single* StaticGet_CEBKKBOOODI()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GMAFCFGMEHA_TypeDefinitionIndex)->GetStaticField(0xFB20);
	}

	static ::System::Void DMBDAGKBNDK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMAFCFGMEHA_DMBDAGKBNDK_OFFSET))();
	}

	static ::System::Void LFBOMGNOIMA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMAFCFGMEHA_LFBOMGNOIMA_OFFSET))();
	}

	static ::System::Void AJNJGACDFNI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMAFCFGMEHA_AJNJGACDFNI_OFFSET))();
	}

	static ::System::Void HEFCGKBNJHH(::System::Int32 LMMIKKPEKFC)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + GMAFCFGMEHA_HEFCGKBNJHH_OFFSET))(LMMIKKPEKFC);
	}

	static ::System::Void JFBFMDOGLFH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMAFCFGMEHA_JFBFMDOGLFH_OFFSET))();
	}

	static ::System::Void ANJOBNOJAKD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMAFCFGMEHA_ANJOBNOJAKD_OFFSET))();
	}

	static ::System::Void EKOGHKPFDCI(::System::Int32 ICGFIPOICMP)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + GMAFCFGMEHA_EKOGHKPFDCI_OFFSET))(ICGFIPOICMP);
	}

	static ::System::Void GHOLAFEGGJD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMAFCFGMEHA_GHOLAFEGGJD_OFFSET))();
	}

	static ::System::Boolean EMCGLELGGMB(::System::Single FKILEPPNPHA)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + GMAFCFGMEHA_EMCGLELGGMB_OFFSET))(FKILEPPNPHA);
	}
};
