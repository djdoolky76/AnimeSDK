#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/MCJCPKACCKP.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define DLGGGKAKAHL_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x81BF60)
#define DLGGGKAKAHL_EBBLPDDOEFJ_OFFSET UNITYSDK_OFFSET(0x394CA0)
#define DLGGGKAKAHL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x81BE20)
#define DLGGGKAKAHL_EQUALS_OFFSET UNITYSDK_OFFSET(0x81BD70)
#define DLGGGKAKAHL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81BE30)
#define DLGGGKAKAHL_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x81BEF0)
#define DLGGGKAKAHL_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x75D470)
#define DLGGGKAKAHL_KBEHJHCHEHP_OFFSET UNITYSDK_OFFSET(0x38A6C0)
#define DLGGGKAKAHL_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x81BFE0)
#define DLGGGKAKAHL_KIHHDMGFBIC_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define DLGGGKAKAHL_LDPCFCBHNKP_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define DLGGGKAKAHL_MLFLCIPMFMJ_OFFSET UNITYSDK_OFFSET(0x4E2330)
#define DLGGGKAKAHL_OIFMMOMFCNB_OFFSET UNITYSDK_OFFSET(0x4E23C0)
#define DLGGGKAKAHL_PAJFIBDFCFJ_OFFSET UNITYSDK_OFFSET(0x17075170)
#define DLGGGKAKAHL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81BE90)
#define DLGGGKAKAHL__CTOR_OFFSET UNITYSDK_OFFSET(0x386C60)

inline static constexpr unsigned int DLGGGKAKAHL_TypeDefinitionIndex = 88843;

struct alignas(4) DLGGGKAKAHL
{
	::Foundation::ViewObject::GroupMemberIdentifier _PKDLKOOJONJ_k__BackingField; // 0x10
	::MCJCPKACCKP _EPBFKKLHLBI_k__BackingField; // 0x18
	::System::Int32 _IAKKGNJMAOF_k__BackingField; // 0x1C

	::System::Void _ctor(::Foundation::ViewObject::GroupMemberIdentifier FBLKCOCCGKN, ::MCJCPKACCKP GIHBGMOOBLB, ::System::Int32 LOOPKJAGABD)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::MCJCPKACCKP, ::System::Int32))((::PBYTE)hIl2Cpp + DLGGGKAKAHL__CTOR_OFFSET))(this, FBLKCOCCGKN, GIHBGMOOBLB, LOOPKJAGABD);
	}

	/*
	::System::Boolean Equals(::DLGGGKAKAHL AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DLGGGKAKAHL))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_TOSTRING_OFFSET))(this);
	}

	::System::Int32 EBBLPDDOEFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_EBBLPDDOEFJ_OFFSET))(this);
	}

	/*
	static ::DLGGGKAKAHL PAJFIBDFCFJ()
	{
		return ((::DLGGGKAKAHL(*)())((::PBYTE)hIl2Cpp + DLGGGKAKAHL_PAJFIBDFCFJ_OFFSET))();
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OIFMMOMFCNB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_OIFMMOMFCNB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MLFLCIPMFMJ(::MCJCPKACCKP HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MCJCPKACCKP))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_MLFLCIPMFMJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Void KBEHJHCHEHP(::Foundation::ViewObject::GroupMemberIdentifier HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_KBEHJHCHEHP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_JGJAKAFHLCD_OFFSET))(this);
	}

	::Foundation::ViewObject::GroupMemberIdentifier LDPCFCBHNKP()
	{
		return ((::Foundation::ViewObject::GroupMemberIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_LDPCFCBHNKP_OFFSET))(this);
	}

	::MCJCPKACCKP KIHHDMGFBIC()
	{
		return ((::MCJCPKACCKP(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGGGKAKAHL_KIHHDMGFBIC_OFFSET))(this);
	}
};
