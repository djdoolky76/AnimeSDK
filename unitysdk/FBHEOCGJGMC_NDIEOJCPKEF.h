#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FBHEOCGJGMC_NDIEOJCPKEF_FBJMABGDFMA_OFFSET UNITYSDK_OFFSET(0x17743A30)
#define FBHEOCGJGMC_NDIEOJCPKEF__CTOR_OFFSET UNITYSDK_OFFSET(0x17743A20)

inline static constexpr unsigned int FBHEOCGJGMC_NDIEOJCPKEF_TypeDefinitionIndex = 52569;

class FBHEOCGJGMC_NDIEOJCPKEF : public ::System::Object
{
public:
	::System::Action* NMAOAKNDMMI; // 0x10
	::System::Action_1<::System::String*>* DNGJGHHHOIF; // 0x18
	::System::Action_1<::System::String*>* GDNNCNNHOIB; // 0x20
	::System::Int32 KLCMONJPKDE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHEOCGJGMC_NDIEOJCPKEF__CTOR_OFFSET))(this);
	}

	::System::Void FBJMABGDFMA(::System::String* IHBKMGLNHLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FBHEOCGJGMC_NDIEOJCPKEF_FBJMABGDFMA_OFFSET))(this, IHBKMGLNHLF);
	}
};
