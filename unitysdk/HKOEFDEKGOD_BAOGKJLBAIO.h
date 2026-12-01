#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/HKOEFDEKGOD_BAOGKJLBAIO_GFFIPBCFKBH.h"
#include "unitysdk/HKOEFDEKGOD_BAOGKJLBAIO_KNFDBFOBKOE.h"
#include "unitysdk/HKOEFDEKGOD_CABPCGJDJGN.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/FocusUISpecialIconParam.h"
#include "unitysdk/System/Object.h"

class IFIJBOOGJLE;
namespace MoleMole::Config { class NamePanelTrait; }
namespace System { class String; }

#define HKOEFDEKGOD_BAOGKJLBAIO_DFNBOPOPFGH_OFFSET UNITYSDK_OFFSET(0x18C21BB0)
#define HKOEFDEKGOD_BAOGKJLBAIO_ELLIOMCJOJN_OFFSET UNITYSDK_OFFSET(0x18C21AC0)
#define HKOEFDEKGOD_BAOGKJLBAIO_HDHAKODDDAD_OFFSET UNITYSDK_OFFSET(0x18C21BA0)
#define HKOEFDEKGOD_BAOGKJLBAIO_IDFOEFCCOPB_OFFSET UNITYSDK_OFFSET(0x18C21AB0)
#define HKOEFDEKGOD_BAOGKJLBAIO_INBBBLJGMJE_OFFSET UNITYSDK_OFFSET(0x18C21AD0)
#define HKOEFDEKGOD_BAOGKJLBAIO__CTOR_OFFSET UNITYSDK_OFFSET(0x18C21AA0)

inline static constexpr unsigned int HKOEFDEKGOD_BAOGKJLBAIO_TypeDefinitionIndex = 96814;

class HKOEFDEKGOD_BAOGKJLBAIO : public ::System::Object
{
public:
	::Foundation::AssetPath AOHKMBLMJJJ; // 0x10
	::MoleMole::Config::NamePanelTrait* _PNEEGPMDFCF_k__BackingField; // 0x20
	::IFIJBOOGJLE* _OHPDAPHDPIC_k__BackingField; // 0x28
	::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam MLPELONCLGG; // 0x30
	::Foundation::AssetPath GGBCKFBLDGC; // 0x40
	::System::String* MHCHGHDEJNA; // 0x50
	::System::String* AIJIBNOOOFN; // 0x58
	::HKOEFDEKGOD_BAOGKJLBAIO_GFFIPBCFKBH GIJIPNFEPBN; // 0x60
	::System::Int32 BNODDGMGBNE; // 0x64
	::HKOEFDEKGOD_BAOGKJLBAIO_KNFDBFOBKOE IJAJLGPKBEK; // 0x68
	::System::Boolean HBBKGGINKLK; // 0x6C
	::System::Byte _padding0[0x3];
	::System::UInt32 JDJHONKJOHM; // 0x70
	::HKOEFDEKGOD_CABPCGJDJGN NJKHNIIPFAG; // 0x74

	::System::Void _ctor(::System::UInt32 MPDBHONIBDF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HKOEFDEKGOD_BAOGKJLBAIO__CTOR_OFFSET))(this, MPDBHONIBDF);
	}

	::IFIJBOOGJLE* IDFOEFCCOPB()
	{
		return ((::IFIJBOOGJLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOEFDEKGOD_BAOGKJLBAIO_IDFOEFCCOPB_OFFSET))(this);
	}

	::System::Void ELLIOMCJOJN(::MoleMole::Config::NamePanelTrait* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::NamePanelTrait*))((::PBYTE)hIl2Cpp + HKOEFDEKGOD_BAOGKJLBAIO_ELLIOMCJOJN_OFFSET))(this, HNKPIJBBEMN);
	}

	::HKOEFDEKGOD_BAOGKJLBAIO* INBBBLJGMJE()
	{
		return ((::HKOEFDEKGOD_BAOGKJLBAIO*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOEFDEKGOD_BAOGKJLBAIO_INBBBLJGMJE_OFFSET))(this);
	}

	::System::Void HDHAKODDDAD(::IFIJBOOGJLE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IFIJBOOGJLE*))((::PBYTE)hIl2Cpp + HKOEFDEKGOD_BAOGKJLBAIO_HDHAKODDDAD_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Config::NamePanelTrait* DFNBOPOPFGH()
	{
		return ((::MoleMole::Config::NamePanelTrait*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOEFDEKGOD_BAOGKJLBAIO_DFNBOPOPFGH_OFFSET))(this);
	}
};
