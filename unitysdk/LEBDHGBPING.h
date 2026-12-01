#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKFLBNICNDL.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define LEBDHGBPING_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x9BE9C0)
#define LEBDHGBPING_JKGDGICEFMI_OFFSET UNITYSDK_OFFSET(0x9BEA50)
#define LEBDHGBPING_OFGBFOPPCPO_OFFSET UNITYSDK_OFFSET(0x9BEAA0)
#define LEBDHGBPING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9BE9B0)
#define LEBDHGBPING__CTOR_OFFSET UNITYSDK_OFFSET(0x9BE970)

inline static constexpr unsigned int LEBDHGBPING_TypeDefinitionIndex = 29632;

struct alignas(4) LEBDHGBPING
{
	// static const ::System::UInt16 OGFKPHLJOHE = 0xFFFF; // 0x0
	// static const ::System::Byte JNLOBLENLPB = 0x1; // 0x0
	::System::UInt16 CNDKDKNDNEH; // 0x10
	::System::UInt16 ABMHLEBOLOO; // 0x12
	::System::Byte BLKFBOCOFBA; // 0x14
	::System::Byte FAHHGMLECCC; // 0x15
	::System::UInt16 DDBEMMMIBGG; // 0x16
	::FKFLBNICNDL FDAEKNGLPNG; // 0x18
	::FKFLBNICNDL OAKANJHFNDB; // 0x1C
	::FKFLBNICNDL HMHBIEDGPFI; // 0x20
	::FKFLBNICNDL HJMMDLLMDPJ; // 0x24

	::System::Void _ctor(::System::UInt16 KLFOEIACJJB, ::System::UInt16 AKEOEAOIPAL, ::System::Byte ABGMKCABHJE, ::System::Boolean LHOJFCHJINE, ::FKFLBNICNDL CPNHHFPNJIO, ::FKFLBNICNDL GBHJAANEHMP, ::FKFLBNICNDL LDCHNFHPJAJ, ::FKFLBNICNDL PDJKKGGJKNK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16, ::System::Byte, ::System::Boolean, ::FKFLBNICNDL, ::FKFLBNICNDL, ::FKFLBNICNDL, ::FKFLBNICNDL))((::PBYTE)hIl2Cpp + LEBDHGBPING__CTOR_OFFSET))(this, KLFOEIACJJB, AKEOEAOIPAL, ABGMKCABHJE, LHOJFCHJINE, CPNHHFPNJIO, GBHJAANEHMP, LDCHNFHPJAJ, PDJKKGGJKNK);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBDHGBPING_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBDHGBPING_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean JKGDGICEFMI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBDHGBPING_JKGDGICEFMI_OFFSET))(this);
	}

	::System::Boolean OFGBFOPPCPO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBDHGBPING_OFGBFOPPCPO_OFFSET))(this);
	}
};
