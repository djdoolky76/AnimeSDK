#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CNMGONAFCOM;
class DKEDEFAFJKA;
class LODKMMPEDHL;
namespace MoleMole::Config { class ConfigDynamicValue; }
namespace MoleMole::Config { class ConfigViewObjectTraitBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CPOIMCEIIIK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1962AC50)
#define CPOIMCEIIIK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1962ABF0)
#define CPOIMCEIIIK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1962A350)
#define CPOIMCEIIIK_GAKPMGNHJDP_OFFSET UNITYSDK_OFFSET(0x1962B360)
#define CPOIMCEIIIK_GLEJHLPDKDN_OFFSET UNITYSDK_OFFSET(0x1962B350)
#define CPOIMCEIIIK_GLNEOGCBAFC_OFFSET UNITYSDK_OFFSET(0x1962B230)
#define CPOIMCEIIIK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1962A3D0)
#define CPOIMCEIIIK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1962B1F0)
#define CPOIMCEIIIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1962B1E0)

inline static constexpr unsigned int CPOIMCEIIIK_TypeDefinitionIndex = 74349;

class CPOIMCEIIIK : public ::System::Object
{
public:
	static ::DKEDEFAFJKA** StaticGet_GEDDMNJKOJN()
	{
		return (::DKEDEFAFJKA**)Il2CppClass::FromTypeDefinitionIndex(CPOIMCEIIIK_TypeDefinitionIndex)->GetStaticField(0x4D6B0);
	}
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigViewObjectTraitBase*>* LMJOMHMOJMB; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigDynamicValue*>* DDDKHOEELAM; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* DOKFPOCMENI; // 0x20
	::CNMGONAFCOM* _CDJEMJCADPA_k__BackingField; // 0x28
	::System::Int32 LJLHBGJCFCK; // 0x30
	::System::Boolean CHPOHGFLOOB; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOIMCEIIIK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CPOIMCEIIIK__CCTOR_OFFSET))();
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CPOIMCEIIIK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CPOIMCEIIIK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void GLNEOGCBAFC(::CNMGONAFCOM* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::CNMGONAFCOM*))((::PBYTE)hIl2Cpp + CPOIMCEIIIK_GLNEOGCBAFC_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void GLEJHLPDKDN(::CNMGONAFCOM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CNMGONAFCOM*))((::PBYTE)hIl2Cpp + CPOIMCEIIIK_GLEJHLPDKDN_OFFSET))(this, HNKPIJBBEMN);
	}

	::CNMGONAFCOM* GAKPMGNHJDP()
	{
		return ((::CNMGONAFCOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOIMCEIIIK_GAKPMGNHJDP_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CPOIMCEIIIK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CPOIMCEIIIK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
