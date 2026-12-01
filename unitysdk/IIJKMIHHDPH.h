#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

namespace System { template <typename T> class Action_1; }

#define IIJKMIHHDPH_DILEIDGEEOE_OFFSET UNITYSDK_OFFSET(0x14BDE3C0)
#define IIJKMIHHDPH_FCPCELNGEGK_OFFSET UNITYSDK_OFFSET(0x14BDE560)
#define IIJKMIHHDPH_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x14BDE1E0)
#define IIJKMIHHDPH_LCAGHIPHNCP_OFFSET UNITYSDK_OFFSET(0x14BDE230)
#define IIJKMIHHDPH_ONSTART_OFFSET UNITYSDK_OFFSET(0x14BDE1A0)
#define IIJKMIHHDPH__CTOR_OFFSET UNITYSDK_OFFSET(0x14BDE220)

inline static constexpr unsigned int IIJKMIHHDPH_TypeDefinitionIndex = 40726;

class IIJKMIHHDPH : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKMIHHDPH__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKMIHHDPH_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKMIHHDPH_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void LCAGHIPHNCP(::System::Int32 NPEBDKCKMOI, ::System::Int32 EDLHIBBHHIK, ::System::Int64 CJDHHKACOIJ, ::System::Int32 PEMJLNCAIMN, ::System::Int32 NFOICLNLPDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int64, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IIJKMIHHDPH_LCAGHIPHNCP_OFFSET))(this, NPEBDKCKMOI, EDLHIBBHHIK, CJDHHKACOIJ, PEMJLNCAIMN, NFOICLNLPDL);
	}

	::System::Void DILEIDGEEOE(::System::Int32 NPEBDKCKMOI, ::System::Int32 EDLHIBBHHIK, ::System::Int64 CJDHHKACOIJ, ::System::Int32 GMFIFHDPDGM, ::System::Int32 IGBLMOIKBLC, ::System::Int32 ABMNACDGLJI, ::System::Int32 BOAFJHFOMNK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int64, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IIJKMIHHDPH_DILEIDGEEOE_OFFSET))(this, NPEBDKCKMOI, EDLHIBBHHIK, CJDHHKACOIJ, GMFIFHDPDGM, IGBLMOIKBLC, ABMNACDGLJI, BOAFJHFOMNK);
	}

	::System::Void FCPCELNGEGK(::System::Int32 NPEBDKCKMOI, ::System::Int32 EDLHIBBHHIK, ::System::Action_1<::System::Int64>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Action_1<::System::Int64>*))((::PBYTE)hIl2Cpp + IIJKMIHHDPH_FCPCELNGEGK_OFFSET))(this, NPEBDKCKMOI, EDLHIBBHHIK, FBOBPCBMJCP);
	}
};
