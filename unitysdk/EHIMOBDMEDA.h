#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/FKANMMNOICB.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"

namespace UnrealTypes { class Object; }

#define EHIMOBDMEDA_AOJOCNLCJKE_OFFSET UNITYSDK_OFFSET(0x1445B010)
#define EHIMOBDMEDA_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1445B130)
#define EHIMOBDMEDA_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1445AED0)
#define EHIMOBDMEDA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1445B1C0)
#define EHIMOBDMEDA_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1445AD50)
#define EHIMOBDMEDA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1445AF20)
#define EHIMOBDMEDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1445AFA0)

inline static constexpr unsigned int EHIMOBDMEDA_TypeDefinitionIndex = 39431;

class EHIMOBDMEDA : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x2; // 0x0
	::UnrealTypes::Object* COBCKNIKHNP; // 0x48
	::Foundation::AssetPath PDLIHECFOMN; // 0x50
	::FKANMMNOICB EAGEGAHHJGH; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EHIMOBDMEDA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHIMOBDMEDA__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHIMOBDMEDA_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHIMOBDMEDA_GETCLASSID_OFFSET))(this);
	}

	::System::Void AOJOCNLCJKE(::Foundation::Unreal::FGameplayTag LAADEAKHCCM)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + EHIMOBDMEDA_AOJOCNLCJKE_OFFSET))(this, LAADEAKHCCM);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHIMOBDMEDA_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::EHIMOBDMEDA* GNKOMIEMKDG()
	{
		return ((::EHIMOBDMEDA*(*)())((::PBYTE)hIl2Cpp + EHIMOBDMEDA_GNKOMIEMKDG_OFFSET))();
	}
};
