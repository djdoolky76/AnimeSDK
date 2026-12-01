#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GFBALAAJFDL_DKHEDDNAGEC_OFFSET UNITYSDK_OFFSET(0x1607C890)
#define GFBALAAJFDL_EAHIDJJGCFE_OFFSET UNITYSDK_OFFSET(0x1607C5D0)
#define GFBALAAJFDL_HAIJLGAGFJG_OFFSET UNITYSDK_OFFSET(0x1607C730)
#define GFBALAAJFDL_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1607C580)
#define GFBALAAJFDL_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1607C820)
#define GFBALAAJFDL_OPJJCILJFED_OFFSET UNITYSDK_OFFSET(0x1607C640)
#define GFBALAAJFDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1607C560)

inline static constexpr unsigned int GFBALAAJFDL_TypeDefinitionIndex = 64493;

class GFBALAAJFDL : public ::System::Object
{
public:
	::System::Single GMMMOJMLICC; // 0x10
	::System::Single IHNOGNIMPHB; // 0x14
	::System::Single NNKBJKHABMH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBALAAJFDL__CTOR_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBALAAJFDL_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Boolean EAHIDJJGCFE(::System::Single NBEGCDAHBFN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GFBALAAJFDL_EAHIDJJGCFE_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Boolean OPJJCILJFED()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBALAAJFDL_OPJJCILJFED_OFFSET))(this);
	}

	::System::Boolean HAIJLGAGFJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBALAAJFDL_HAIJLGAGFJG_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GFBALAAJFDL_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean DKHEDDNAGEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBALAAJFDL_DKHEDDNAGEC_OFFSET))(this);
	}
};
