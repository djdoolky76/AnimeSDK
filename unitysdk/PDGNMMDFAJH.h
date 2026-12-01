#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define PDGNMMDFAJH_BCAFKJDLLDA_OFFSET UNITYSDK_OFFSET(0x1875F500)
#define PDGNMMDFAJH_DDGCEKLLBJA_OFFSET UNITYSDK_OFFSET(0x1875F510)
#define PDGNMMDFAJH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1875F460)
#define PDGNMMDFAJH_FBGDACMFAEP_OFFSET UNITYSDK_OFFSET(0x1875F610)
#define PDGNMMDFAJH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1875F520)
#define PDGNMMDFAJH_LNEPKKBGDBJ_OFFSET UNITYSDK_OFFSET(0x1875F4F0)
#define PDGNMMDFAJH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1875F5B0)
#define PDGNMMDFAJH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1875F3E0)
#define PDGNMMDFAJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1875F450)

inline static constexpr unsigned int PDGNMMDFAJH_TypeDefinitionIndex = 49458;

class PDGNMMDFAJH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x10; // 0x0
	::System::String* _HCCIEJKMIJP_k__BackingField; // 0x20
	::System::Int32 _ICHLACLCODO_k__BackingField; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDGNMMDFAJH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGNMMDFAJH__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGNMMDFAJH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void LNEPKKBGDBJ(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PDGNMMDFAJH_LNEPKKBGDBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BCAFKJDLLDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGNMMDFAJH_BCAFKJDLLDA_OFFSET))(this);
	}

	::System::String* DDGCEKLLBJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGNMMDFAJH_DDGCEKLLBJA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGNMMDFAJH_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* CNEDLIBBHBG, ::System::Int32 KBKDDKPILKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + PDGNMMDFAJH_PJPMNEMEHCJ_OFFSET))(this, CNEDLIBBHBG, KBKDDKPILKJ);
	}

	::System::Void FBGDACMFAEP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PDGNMMDFAJH_FBGDACMFAEP_OFFSET))(this, HNKPIJBBEMN);
	}
};
