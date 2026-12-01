#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/HKOEFDEKGOD_BAOGKJLBAIO_GFFIPBCFKBH.h"
#include "unitysdk/HKOEFDEKGOD_BAOGKJLBAIO_KNFDBFOBKOE.h"
#include "unitysdk/HKOEFDEKGOD_LMIOKKPBCPG.h"
#include "unitysdk/MENBNLLADHJ.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/FocusUISpecialIconParam.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JFBNECOOAFG.h"

namespace System { class Object; }
namespace System { class String; }

#define PFOMCHFEEFC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7BBAB0)
#define PFOMCHFEEFC_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BBA70)
#define PFOMCHFEEFC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BBBB0)
#define PFOMCHFEEFC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7BBC30)
#define PFOMCHFEEFC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7BBBC0)
#define PFOMCHFEEFC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A84150)
#define PFOMCHFEEFC__CTOR_OFFSET UNITYSDK_OFFSET(0x7BBA60)

inline static constexpr unsigned int PFOMCHFEEFC_TypeDefinitionIndex = 96877;

struct alignas(8) PFOMCHFEEFC
{
	static ::PFOMCHFEEFC* StaticGet_PKHLDEIKKNH()
	{
		return (::PFOMCHFEEFC*)Il2CppClass::FromTypeDefinitionIndex(PFOMCHFEEFC_TypeDefinitionIndex)->GetStaticField(0x557F0);
	}
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Boolean BHEOMPIAGKN; // 0x11
	::System::Byte _padding0[0x6];
	::System::String* EOHFBJGIBCP; // 0x18
	::System::Boolean PEKAEHNLCEI; // 0x20
	::System::Byte _padding1[0x3];
	::HKOEFDEKGOD_BAOGKJLBAIO_KNFDBFOBKOE AIIHPCFOOMJ; // 0x24
	::HKOEFDEKGOD_BAOGKJLBAIO_GFFIPBCFKBH FCDHOHNDOHF; // 0x28
	::MENBNLLADHJ PHHOLGKHOCA; // 0x2C
	::System::Boolean PHALOMLMDCA; // 0x44
	::System::Byte _padding2[0x3];
	::System::String* AEIFFHIEJBI; // 0x48
	::Foundation::AssetPath PIBOPPBCCEH; // 0x50
	::Foundation::AssetPath KBDIDONFPKO; // 0x60
	::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam AOEICBHKAPI; // 0x70
	::System::Int32 LNMJJFLEALH; // 0x80
	::HKOEFDEKGOD_LMIOKKPBCPG JMOLDHCCMNN; // 0x84
	::System::Boolean LDPMBLOFJEE; // 0x88
	::System::Boolean DFLIHLMEEBM; // 0x89
	::System::Byte _padding3[0x6];
	::System::String* PKKMIALEEND; // 0x90
	::System::String* ENEANPMOIHD; // 0x98
	::System::Single BDEFIIGHBAP; // 0xA0
	::System::UInt32 NFIGAOIPKHM; // 0xA4
	::System::UInt32 CLDKFIMGPFL; // 0xA8
	::System::UInt32 LDOBPBFCHLA; // 0xAC

	::System::Void _ctor(::JFBNECOOAFG& DNDEDPBHDOD)
	{
		return ((::System::Void(*)(::PVOID, ::JFBNECOOAFG&))((::PBYTE)hIl2Cpp + PFOMCHFEEFC__CTOR_OFFSET))(this, DNDEDPBHDOD);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFOMCHFEEFC__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::PFOMCHFEEFC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PFOMCHFEEFC))((::PBYTE)hIl2Cpp + PFOMCHFEEFC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PFOMCHFEEFC_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOMCHFEEFC_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOMCHFEEFC_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PFOMCHFEEFC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
