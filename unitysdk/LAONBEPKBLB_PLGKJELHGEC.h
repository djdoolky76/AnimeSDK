#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGNDIFKPMLO;
namespace System { class Action; }

#define LAONBEPKBLB_PLGKJELHGEC_CEDOMINPIIM_OFFSET UNITYSDK_OFFSET(0x1E5D7500)
#define LAONBEPKBLB_PLGKJELHGEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D74F0)

inline static constexpr unsigned int LAONBEPKBLB_PLGKJELHGEC_TypeDefinitionIndex = 98069;

class LAONBEPKBLB_PLGKJELHGEC : public ::System::Object
{
public:
	::EGNDIFKPMLO* IPLFPALKGGO; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONBEPKBLB_PLGKJELHGEC__CTOR_OFFSET))(this);
	}

	::System::Void CEDOMINPIIM(::System::Int32 KMLNEMDHMLO, ::System::UInt32 PNDEIEMJOGK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + LAONBEPKBLB_PLGKJELHGEC_CEDOMINPIIM_OFFSET))(this, KMLNEMDHMLO, PNDEIEMJOGK);
	}
};
