#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/CharacterCameraDitheringData.h"

namespace MoleMole { class MonoEffectPluginDither; }

#define ELKEFPOBOIL_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17193880)
#define ELKEFPOBOIL_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17193690)
#define ELKEFPOBOIL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x171937F0)
#define ELKEFPOBOIL_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x171935A0)
#define ELKEFPOBOIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x171936E0)
#define ELKEFPOBOIL__CTOR_OFFSET UNITYSDK_OFFSET(0x171937D0)

inline static constexpr unsigned int ELKEFPOBOIL_TypeDefinitionIndex = 47191;

class ELKEFPOBOIL : public ::ABOAIIFNBEF
{
public:
	static ::System::Int32* StaticGet_NPJJMCNBAND()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ELKEFPOBOIL_TypeDefinitionIndex)->GetStaticField(0x11C00);
	}
	static ::System::Int32* StaticGet_DGJNJBIEDMO()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ELKEFPOBOIL_TypeDefinitionIndex)->GetStaticField(0x11C04);
	}
	static ::System::Int32* StaticGet_DPBBFBMLAPG()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ELKEFPOBOIL_TypeDefinitionIndex)->GetStaticField(0x11C08);
	}
	static ::System::Int32* StaticGet_NMNIBPHJCCK()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ELKEFPOBOIL_TypeDefinitionIndex)->GetStaticField(0x11C0C);
	}
	static ::System::Int32* StaticGet_NEGMAIMDEFA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ELKEFPOBOIL_TypeDefinitionIndex)->GetStaticField(0x11C10);
	}
	// static const ::System::String* OOHLHFLBHND; // 0x0
	// static const ::System::String* OAALDJCLANK; // 0x0
	// static const ::System::String* LONOOGMHEBF; // 0x0
	// static const ::System::String* FGHNCBFGMEH; // 0x0
	// static const ::System::String* HGMOIJJKCEL; // 0x0
	// static const ::System::String* ALBCFJHBJCK; // 0x0
	// static const ::System::String* LEJHHLNGCPI; // 0x0
	// static const ::System::String* BILDOJNKEBC; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x6C; // 0x0
	::MoleMole::CharacterCameraDitheringData DKHPLJOEMJA; // 0x48
	::MoleMole::MonoEffectPluginDither* AJJKPBAFJDP; // 0x90
	::System::Boolean DOBKNHJFONM; // 0x98
	::System::Byte _padding0[0x3];
	::System::Single EPOACDNLKDG; // 0x9C
	::System::Single BLINBGLMHHG; // 0xA0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELKEFPOBOIL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKEFPOBOIL__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKEFPOBOIL_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKEFPOBOIL_GETCLASSID_OFFSET))(this);
	}

	static ::ELKEFPOBOIL* GNKOMIEMKDG()
	{
		return ((::ELKEFPOBOIL*(*)())((::PBYTE)hIl2Cpp + ELKEFPOBOIL_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKEFPOBOIL_DIOHMLKHOHL_OFFSET))(this);
	}
};
