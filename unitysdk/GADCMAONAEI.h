#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace System { class Object; }

#define GADCMAONAEI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14072C30)
#define GADCMAONAEI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14072B50)
#define GADCMAONAEI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14072CC0)
#define GADCMAONAEI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14072970)
#define GADCMAONAEI__CCTOR_OFFSET UNITYSDK_OFFSET(0x14072BA0)
#define GADCMAONAEI__CTOR_OFFSET UNITYSDK_OFFSET(0x14072C20)

inline static constexpr unsigned int GADCMAONAEI_TypeDefinitionIndex = 61295;

class GADCMAONAEI : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x61; // 0x0
	::Il2CppArray<::System::Object*>* FJFCEGNFCLJ; // 0x48
	::Il2CppArray<::System::Object*>* NHJEGGLNPID; // 0x50
	::System::Boolean EHCPPOAANMG; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GADCMAONAEI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GADCMAONAEI__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GADCMAONAEI_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GADCMAONAEI_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GADCMAONAEI_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::GADCMAONAEI* GNKOMIEMKDG()
	{
		return ((::GADCMAONAEI*(*)())((::PBYTE)hIl2Cpp + GADCMAONAEI_GNKOMIEMKDG_OFFSET))();
	}
};
