#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/MoleMole/HollowEntityConfig_CampType.h"

#define ONJDKAMJELD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1C5CBE40)
#define ONJDKAMJELD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1C5CBC80)
#define ONJDKAMJELD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1C5CBDC0)
#define ONJDKAMJELD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1C5CBD50)
#define ONJDKAMJELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C5CBCD0)
#define ONJDKAMJELD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5CBDB0)

inline static constexpr unsigned int ONJDKAMJELD_TypeDefinitionIndex = 85396;

class ONJDKAMJELD : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x21E; // 0x0
	::System::Int32 DEHKGEMNDJA; // 0x50
	::MoleMole::HollowEntityConfig_CampType AHIMGFFIFBF; // 0x54
	::System::Boolean APBCGPDAIMF; // 0x58
	::System::Byte _padding0[0x3];
	::System::Int32 EDMBGNKCDLG; // 0x5C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONJDKAMJELD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDKAMJELD__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDKAMJELD_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDKAMJELD_ONCLEAN_OFFSET))(this);
	}

	static ::ONJDKAMJELD* GNKOMIEMKDG()
	{
		return ((::ONJDKAMJELD*(*)())((::PBYTE)hIl2Cpp + ONJDKAMJELD_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDKAMJELD_DIOHMLKHOHL_OFFSET))(this);
	}
};
