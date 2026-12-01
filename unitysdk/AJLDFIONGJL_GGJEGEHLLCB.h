#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

class AJLDFIONGJL;

#define AJLDFIONGJL_GGJEGEHLLCB_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x144CC7E0)
#define AJLDFIONGJL_GGJEGEHLLCB__CTOR_OFFSET UNITYSDK_OFFSET(0x144CC7D0)

inline static constexpr unsigned int AJLDFIONGJL_GGJEGEHLLCB_TypeDefinitionIndex = 46588;

class AJLDFIONGJL_GGJEGEHLLCB : public ::System::Object
{
public:
	::EFOGHJBMEJN BALFMAJNOPK; // 0x10
	::AJLDFIONGJL* FNBOEMNMCMG; // 0x40
	::EFOGHJBMEJN CBLBNLJHMIC; // 0x48
	::System::Int32 LJEIDBBFBBF; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLDFIONGJL_GGJEGEHLLCB__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AJLDFIONGJL_GGJEGEHLLCB_ODLFGIMHFDH_OFFSET))(this, GDNNCNNHOIB);
	}
};
