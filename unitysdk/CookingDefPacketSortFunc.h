#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CommonDefPacketSortFunc.h"

namespace Proto { class Item; }

#define COOKINGDEFPACKETSORTFUNC_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xB874210)
#define COOKINGDEFPACKETSORTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xB8741F0)
#define COOKINGDEFPACKETSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xB874200)

inline static constexpr unsigned int CookingDefPacketSortFunc_TypeDefinitionIndex = 9166;

class CookingDefPacketSortFunc : public ::CommonDefPacketSortFunc
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COOKINGDEFPACKETSORTFUNC__CTOR_OFFSET))(this);
	}

	::System::UInt64 __iFixBaseProxy_ComputeSortKey(::Proto::Item* BB578268137759BE)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + COOKINGDEFPACKETSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt64 ComputeSortKey(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + COOKINGDEFPACKETSORTFUNC_COMPUTESORTKEY_OFFSET))(this, BFADF3D8BE4A3DE6);
	}
};
