#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define JDGNLODOLNP_OFKPNBGHBOD_ENENFIFCHFP_OFFSET UNITYSDK_OFFSET(0x160D3530)
#define JDGNLODOLNP_OFKPNBGHBOD__CTOR_OFFSET UNITYSDK_OFFSET(0x160D3520)

inline static constexpr unsigned int JDGNLODOLNP_OFKPNBGHBOD_TypeDefinitionIndex = 57186;

class JDGNLODOLNP_OFKPNBGHBOD : public ::System::Object
{
public:
	::System::String* PNMFOKAHPHG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_OFKPNBGHBOD__CTOR_OFFSET))(this);
	}

	::System::Void ENENFIFCHFP(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JDGNLODOLNP_OFKPNBGHBOD_ENENFIFCHFP_OFFSET))(this, AEPAOOJPCLJ);
	}
};
