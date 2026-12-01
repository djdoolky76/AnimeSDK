#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAMNBJMCMFE;
class BFMLKDHPCPI;
namespace System { class Action; }

#define BFMLKDHPCPI_JJOFBIHJFNE_EOBFDBCPKDE_OFFSET UNITYSDK_OFFSET(0x192068C0)
#define BFMLKDHPCPI_JJOFBIHJFNE__CTOR_OFFSET UNITYSDK_OFFSET(0x192068B0)

inline static constexpr unsigned int BFMLKDHPCPI_JJOFBIHJFNE_TypeDefinitionIndex = 96194;

class BFMLKDHPCPI_JJOFBIHJFNE : public ::System::Object
{
public:
	::BFMLKDHPCPI* FNBOEMNMCMG; // 0x10
	::BAMNBJMCMFE* KJOENBNMCMI; // 0x18
	::System::Action* CCGLIINOLOE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMLKDHPCPI_JJOFBIHJFNE__CTOR_OFFSET))(this);
	}

	::System::Void EOBFDBCPKDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMLKDHPCPI_JJOFBIHJFNE_EOBFDBCPKDE_OFFSET))(this);
	}
};
