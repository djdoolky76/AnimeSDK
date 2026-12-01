#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FKOHCCPBEBB_GDCBOFBLKMI_OFFSET UNITYSDK_OFFSET(0x16730850)
#define FKOHCCPBEBB__CTOR_OFFSET UNITYSDK_OFFSET(0x16730840)

inline static constexpr unsigned int FKOHCCPBEBB_TypeDefinitionIndex = 67901;

class FKOHCCPBEBB : public ::System::Object
{
public:
	// static const ::System::String* KMNEOAPIEBA; // 0x0
	// static const ::System::Int32 KLNADKBAKHJ = 0x7; // 0x0
	// static const ::System::Int32 AJPAKPBINBN = 0x8; // 0x0
	// static const ::System::Int32 EPAFANKJGLN = 0x1; // 0x0
	// static const ::System::Int32 AKLIFMEJLHF = 0x2; // 0x0
	// static const ::System::Int32 KNDBJBELIJL = 0x3; // 0x0
	// static const ::System::Int32 ONMIPLNIKAF = 0x1; // 0x0
	// static const ::System::Single NHLKINKMFGO; // 0x0
	// static const ::System::Int32 IKMPIMKNDMH = 0xC485; // 0x0
	// static const ::System::Int32 JPOHDJACMHI = 0xC55B; // 0x0
	// static const ::System::Int32 PCPJAOMGKFC = 0xC488; // 0x0
	// static const ::System::Int32 KDCIBLPDNEF = 0xC55C; // 0x0
	// static const ::System::Int32 IPLCBOLDGNE = 0x1053C3; // 0x0
	// static const ::System::Int32 DCCIBMDCLEJ = 0xC49A; // 0x0
	// static const ::System::Single HANGKEEOOFC; // 0x0
	// static const ::System::Int32 CDCFFONCHPM = 0x7; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOHCCPBEBB__CTOR_OFFSET))(this);
	}

	static ::System::Single GDCBOFBLKMI(::System::Single DMHKNEJKCKA)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + FKOHCCPBEBB_GDCBOFBLKMI_OFFSET))(DMHKNEJKCKA);
	}
};
