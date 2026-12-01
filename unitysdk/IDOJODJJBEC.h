#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IDOJODJJBEC_APNDCJCCIPO_OFFSET UNITYSDK_OFFSET(0x11678300)
#define IDOJODJJBEC_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x11678310)
#define IDOJODJJBEC_EDHOBCIGODO_OFFSET UNITYSDK_OFFSET(0x116782D0)
#define IDOJODJJBEC_GGIEOAHBHKM_OFFSET UNITYSDK_OFFSET(0x116782E0)
#define IDOJODJJBEC_OFEHJPJGKKD_OFFSET UNITYSDK_OFFSET(0x116782F0)
#define IDOJODJJBEC_PMHLKJLLEEC_OFFSET UNITYSDK_OFFSET(0x116782C0)
#define IDOJODJJBEC__CTOR_OFFSET UNITYSDK_OFFSET(0x116782B0)

inline static constexpr unsigned int IDOJODJJBEC_TypeDefinitionIndex = 63607;

class IDOJODJJBEC : public ::System::Object
{
public:
	::System::Single _BDOAHAFOLJL_k__BackingField; // 0x10
	::System::Boolean _GNNLFJPKAHL_k__BackingField; // 0x14
	::System::Boolean _DHIMCBPBEBM_k__BackingField; // 0x15
	::System::Byte _padding0[0x2];
	::System::Single EFPCOEKOGNJ; // 0x18

	::System::Void _ctor(::System::Boolean PPCDEFABEFD, ::System::Boolean JDHILKAOMPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IDOJODJJBEC__CTOR_OFFSET))(this, PPCDEFABEFD, JDHILKAOMPD);
	}

	::System::Void PMHLKJLLEEC(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IDOJODJJBEC_PMHLKJLLEEC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean EDHOBCIGODO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOJODJJBEC_EDHOBCIGODO_OFFSET))(this);
	}

	::System::Void GGIEOAHBHKM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IDOJODJJBEC_GGIEOAHBHKM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single OFEHJPJGKKD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOJODJJBEC_OFEHJPJGKKD_OFFSET))(this);
	}

	::System::Boolean APNDCJCCIPO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOJODJJBEC_APNDCJCCIPO_OFFSET))(this);
	}

	::System::Single DIGJNPILPGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOJODJJBEC_DIGJNPILPGD_OFFSET))(this);
	}
};
