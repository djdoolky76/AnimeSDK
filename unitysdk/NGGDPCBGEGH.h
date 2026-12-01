#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NGGDPCBGEGH_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x12A1D820)
#define NGGDPCBGEGH_BCCHLCDGJAB_OFFSET UNITYSDK_OFFSET(0x12A1D800)
#define NGGDPCBGEGH_DCBGLNCDKOP_OFFSET UNITYSDK_OFFSET(0x12A1D870)
#define NGGDPCBGEGH_DDBANDGLGIO_OFFSET UNITYSDK_OFFSET(0x12A1D890)
#define NGGDPCBGEGH_DPJINPHFJNF_OFFSET UNITYSDK_OFFSET(0x12A1D880)
#define NGGDPCBGEGH_EIBLMHNDNLA_OFFSET UNITYSDK_OFFSET(0x12A1D860)
#define NGGDPCBGEGH_GHODAKBPEKC_OFFSET UNITYSDK_OFFSET(0x12A1D810)
#define NGGDPCBGEGH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x12A1D700)
#define NGGDPCBGEGH__CTOR_OFFSET UNITYSDK_OFFSET(0x12A1D6F0)

inline static constexpr unsigned int NGGDPCBGEGH_TypeDefinitionIndex = 67862;

class NGGDPCBGEGH : public ::System::Object
{
public:
	::System::Boolean _JPJMOKNIGJI_k__BackingField; // 0x10
	::System::Boolean _ELBHAPJDCHK_k__BackingField; // 0x11
	::System::Byte _padding0[0x2];
	::System::UInt32 _CIIAGNFABCO_k__BackingField; // 0x14

	::System::Void _ctor(::System::UInt32 ODJJEMPOAOL, ::System::Boolean BCGAILBBACE, ::System::Boolean NFBDEICEGNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NGGDPCBGEGH__CTOR_OFFSET))(this, ODJJEMPOAOL, BCGAILBBACE, NFBDEICEGNA);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGDPCBGEGH_TOSTRING_OFFSET))(this);
	}

	::System::Boolean BCCHLCDGJAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGDPCBGEGH_BCCHLCDGJAB_OFFSET))(this);
	}

	::System::Void GHODAKBPEKC(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NGGDPCBGEGH_GHODAKBPEKC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGDPCBGEGH_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::UInt32 EIBLMHNDNLA()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGDPCBGEGH_EIBLMHNDNLA_OFFSET))(this);
	}

	::System::Void DCBGLNCDKOP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NGGDPCBGEGH_DCBGLNCDKOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DPJINPHFJNF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NGGDPCBGEGH_DPJINPHFJNF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DDBANDGLGIO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGDPCBGEGH_DDBANDGLGIO_OFFSET))(this);
	}
};
