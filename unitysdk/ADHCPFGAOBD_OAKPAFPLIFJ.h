#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADHCPFGAOBD;
namespace System { class Action; }
namespace System { class String; }

#define ADHCPFGAOBD_OAKPAFPLIFJ_GEOLPGOMGDB_OFFSET UNITYSDK_OFFSET(0x15AFB860)
#define ADHCPFGAOBD_OAKPAFPLIFJ_JNOMGDCEGAK_OFFSET UNITYSDK_OFFSET(0x15AFB6C0)
#define ADHCPFGAOBD_OAKPAFPLIFJ_LJCAAOIEEKE_OFFSET UNITYSDK_OFFSET(0x15AFB890)
#define ADHCPFGAOBD_OAKPAFPLIFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15AFB6B0)

inline static constexpr unsigned int ADHCPFGAOBD_OAKPAFPLIFJ_TypeDefinitionIndex = 44630;

class ADHCPFGAOBD_OAKPAFPLIFJ : public ::System::Object
{
public:
	::ADHCPFGAOBD* FNBOEMNMCMG; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::System::String* DNDEDPBHDOD; // 0x20
	::System::Action* DKNPACKFMGM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHCPFGAOBD_OAKPAFPLIFJ__CTOR_OFFSET))(this);
	}

	::System::Void JNOMGDCEGAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHCPFGAOBD_OAKPAFPLIFJ_JNOMGDCEGAK_OFFSET))(this);
	}

	::System::Void GEOLPGOMGDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHCPFGAOBD_OAKPAFPLIFJ_GEOLPGOMGDB_OFFSET))(this);
	}

	::System::Void LJCAAOIEEKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHCPFGAOBD_OAKPAFPLIFJ_LJCAAOIEEKE_OFFSET))(this);
	}
};
