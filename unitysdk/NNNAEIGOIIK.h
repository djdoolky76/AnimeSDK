#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Spline { class NAPZoneMetaPlugin_SlideRopeCamera; }
namespace System { class Object; }
namespace System { class String; }

#define NNNAEIGOIIK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7755B0)
#define NNNAEIGOIIK_EQUALS_OFFSET UNITYSDK_OFFSET(0x775530)
#define NNNAEIGOIIK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x137EDA10)
#define NNNAEIGOIIK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x137ED930)
#define NNNAEIGOIIK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7755C0)
#define NNNAEIGOIIK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x775610)
#define NNNAEIGOIIK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x775680)
#define NNNAEIGOIIK__CTOR_OFFSET UNITYSDK_OFFSET(0x775440)

inline static constexpr unsigned int NNNAEIGOIIK_TypeDefinitionIndex = 57986;

struct alignas(8) NNNAEIGOIIK
{
	::System::String* NDJAPBIMPAK; // 0x10
	::System::Int32 NIMLGODOPFH; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* AHAFEJEFGGI; // 0x20

	::System::Void _ctor(::MoleMole::Spline::NAPZoneMetaPlugin_SlideRopeCamera* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Spline::NAPZoneMetaPlugin_SlideRopeCamera*))((::PBYTE)hIl2Cpp + NNNAEIGOIIK__CTOR_OFFSET))(this, KBOLAOHHOPB);
	}

	/*
	::System::Boolean Equals(::NNNAEIGOIIK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::NNNAEIGOIIK))((::PBYTE)hIl2Cpp + NNNAEIGOIIK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNNAEIGOIIK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNNAEIGOIIK_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNNAEIGOIIK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::NNNAEIGOIIK GOGJODBCPHH, ::NNNAEIGOIIK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::NNNAEIGOIIK, ::NNNAEIGOIIK))((::PBYTE)hIl2Cpp + NNNAEIGOIIK_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::NNNAEIGOIIK GOGJODBCPHH, ::NNNAEIGOIIK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::NNNAEIGOIIK, ::NNNAEIGOIIK))((::PBYTE)hIl2Cpp + NNNAEIGOIIK_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNNAEIGOIIK_KFOEDOONLKE_OFFSET))(this);
	}
};
