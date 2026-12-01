#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class ADJGACLJDMP;
class CNMGONAFCOM;
class DKEDEFAFJKA;
class LODKMMPEDHL;
namespace MoleMole::Config { class ConfigDynamicValue; }
namespace MoleMole::Config { class ConfigViewObjectTraitBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GBDJPGGKADL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C7EB860)
#define GBDJPGGKADL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C7EB800)
#define GBDJPGGKADL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C7EAF70)
#define GBDJPGGKADL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C7EAFF0)
#define GBDJPGGKADL_HBAJCCOFNDL_OFFSET UNITYSDK_OFFSET(0x1C7EBDA0)
#define GBDJPGGKADL_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x1C7EC040)
#define GBDJPGGKADL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C7EBD60)
#define GBDJPGGKADL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7EBD50)

inline static constexpr unsigned int GBDJPGGKADL_TypeDefinitionIndex = 71551;

class GBDJPGGKADL : public ::System::Object
{
public:
	static ::DKEDEFAFJKA** StaticGet_HGDHDIJCDLB()
	{
		return (::DKEDEFAFJKA**)Il2CppClass::FromTypeDefinitionIndex(GBDJPGGKADL_TypeDefinitionIndex)->GetStaticField(0x4AD90);
	}
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigDynamicValue*>* DDDKHOEELAM; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigViewObjectTraitBase*>* KCJFEDBOBBL; // 0x18
	::CNMGONAFCOM* JMAPMKBDGCK; // 0x20
	::System::String* LJGLLDOAHFO; // 0x28
	::System::Int32 FJAJDDEOEKB; // 0x30
	::System::Int32 FJMDNHMJHDO; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDJPGGKADL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBDJPGGKADL__CCTOR_OFFSET))();
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GBDJPGGKADL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBDJPGGKADL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GBDJPGGKADL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBDJPGGKADL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HBAJCCOFNDL(::ADJGACLJDMP* HNBEBLGHHBN, ::CNMGONAFCOM*& GHHOKLHONEG)
	{
		return ((::System::Boolean(*)(::PVOID, ::ADJGACLJDMP*, ::CNMGONAFCOM*&))((::PBYTE)hIl2Cpp + GBDJPGGKADL_HBAJCCOFNDL_OFFSET))(this, HNBEBLGHHBN, GHHOKLHONEG);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDJPGGKADL_KLOIOCDONJE_OFFSET))(this);
	}
};
