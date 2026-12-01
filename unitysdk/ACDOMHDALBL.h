#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFMAMOIOANL.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/FocusUISpecialIconParam.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GLDGHALKDGA.h"
#include "unitysdk/PFOMCHFEEFC.h"

namespace System { class Object; }
namespace System { class String; }

#define ACDOMHDALBL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7CC700)
#define ACDOMHDALBL_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CC6B0)
#define ACDOMHDALBL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CC810)
#define ACDOMHDALBL_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7CC8A0)
#define ACDOMHDALBL_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7CC820)
#define ACDOMHDALBL__CCTOR_OFFSET UNITYSDK_OFFSET(0x15164EA0)
#define ACDOMHDALBL__CTOR_OFFSET UNITYSDK_OFFSET(0x7CC640)

inline static constexpr unsigned int ACDOMHDALBL_TypeDefinitionIndex = 74782;

struct alignas(8) ACDOMHDALBL
{
	static ::ACDOMHDALBL* StaticGet_PKHLDEIKKNH()
	{
		return (::ACDOMHDALBL*)Il2CppClass::FromTypeDefinitionIndex(ACDOMHDALBL_TypeDefinitionIndex)->GetStaticField(0x554D0);
	}
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Boolean AAFCBDGDECJ; // 0x11
	::System::Boolean COFACMKFOAD; // 0x12
	::System::Boolean MPDCGJFIHHF; // 0x13
	::AFMAMOIOANL CIHEKLOGMEM; // 0x14
	::System::String* AEIFFHIEJBI; // 0x18
	::Foundation::AssetPath PIBOPPBCCEH; // 0x20
	::Foundation::AssetPath KBDIDONFPKO; // 0x30
	::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam AOEICBHKAPI; // 0x40
	::System::Int32 LNMJJFLEALH; // 0x50
	::System::Single HKKCHFHJPID; // 0x54
	::System::UInt32 FPOFKFNAICH; // 0x58

	::System::Void _ctor(::GLDGHALKDGA& KDGLIEKCDJB, ::PFOMCHFEEFC& KBOLAOHHOPB, ::System::Single INEFLHAIBOH)
	{
		return ((::System::Void(*)(::PVOID, ::GLDGHALKDGA&, ::PFOMCHFEEFC&, ::System::Single))((::PBYTE)hIl2Cpp + ACDOMHDALBL__CTOR_OFFSET))(this, KDGLIEKCDJB, KBOLAOHHOPB, INEFLHAIBOH);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACDOMHDALBL__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::ACDOMHDALBL AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::ACDOMHDALBL))((::PBYTE)hIl2Cpp + ACDOMHDALBL_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ACDOMHDALBL_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDOMHDALBL_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDOMHDALBL_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ACDOMHDALBL_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
