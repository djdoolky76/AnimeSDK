#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBMOIKPGIOG;
namespace MoleMole { class TextureSheetAnimCurveParam; }
namespace System { class Action; }

#define GBMOIKPGIOG_JPJBECBLLDK_DBCKOHBLKOG_OFFSET UNITYSDK_OFFSET(0x17DF89C0)
#define GBMOIKPGIOG_JPJBECBLLDK_PGBKHMCCJHD_OFFSET UNITYSDK_OFFSET(0x17DF8AF0)
#define GBMOIKPGIOG_JPJBECBLLDK__CTOR_OFFSET UNITYSDK_OFFSET(0x17DF89B0)

inline static constexpr unsigned int GBMOIKPGIOG_JPJBECBLLDK_TypeDefinitionIndex = 71287;

class GBMOIKPGIOG_JPJBECBLLDK : public ::System::Object
{
public:
	::GBMOIKPGIOG* FNBOEMNMCMG; // 0x10
	::System::Action* EFBPPCOHMEJ; // 0x18
	::MoleMole::TextureSheetAnimCurveParam* PHNNDKCDBCE; // 0x20
	::System::Int32 BKDAIDCNHPH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOIKPGIOG_JPJBECBLLDK__CTOR_OFFSET))(this);
	}

	::System::Void DBCKOHBLKOG(::System::Single JCNPBHNNIJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GBMOIKPGIOG_JPJBECBLLDK_DBCKOHBLKOG_OFFSET))(this, JCNPBHNNIJB);
	}

	::System::Void PGBKHMCCJHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOIKPGIOG_JPJBECBLLDK_PGBKHMCCJHD_OFFSET))(this);
	}
};
