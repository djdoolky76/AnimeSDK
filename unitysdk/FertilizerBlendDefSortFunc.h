#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketDefSortFunc.h"

namespace Proto { class Item; }

#define FERTILIZERBLENDDEFSORTFUNC_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xCAFDB90)
#define FERTILIZERBLENDDEFSORTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xCAFE1C0)
#define FERTILIZERBLENDDEFSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xCAFE1B0)

inline static constexpr unsigned int FertilizerBlendDefSortFunc_TypeDefinitionIndex = 15361;

class FertilizerBlendDefSortFunc : public ::PacketDefSortFunc
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FERTILIZERBLENDDEFSORTFUNC__CTOR_OFFSET))(this);
	}

	::System::UInt64 ComputeSortKey(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + FERTILIZERBLENDDEFSORTFUNC_COMPUTESORTKEY_OFFSET))(this, BFADF3D8BE4A3DE6);
	}

	::System::UInt64 __iFixBaseProxy_ComputeSortKey(::Proto::Item* BB578268137759BE)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + FERTILIZERBLENDDEFSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET))(this, BB578268137759BE);
	}
};
