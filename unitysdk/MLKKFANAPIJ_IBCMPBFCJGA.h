#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MLKKFANAPIJ_IBCMPBFCJGA_GNEEOGDJGID_OFFSET UNITYSDK_OFFSET(0x14DF9FE0)
#define MLKKFANAPIJ_IBCMPBFCJGA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF9FD0)

inline static constexpr unsigned int MLKKFANAPIJ_IBCMPBFCJGA_TypeDefinitionIndex = 92579;

class MLKKFANAPIJ_IBCMPBFCJGA : public ::System::Object
{
public:
	::System::Action* NMAOAKNDMMI; // 0x10
	::System::Action_1<::System::String*>* NDHIOAMFAFK; // 0x18
	::System::Action_1<::System::String*>* GDNNCNNHOIB; // 0x20
	::System::Int32 BPLODIIHJHG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKKFANAPIJ_IBCMPBFCJGA__CTOR_OFFSET))(this);
	}

	::System::Void GNEEOGDJGID(::System::String* DMAHCDEEPHP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MLKKFANAPIJ_IBCMPBFCJGA_GNEEOGDJGID_OFFSET))(this, DMAHCDEEPHP);
	}
};
