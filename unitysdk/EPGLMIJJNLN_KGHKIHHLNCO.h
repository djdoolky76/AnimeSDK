#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPGLMIJJNLN;
namespace System { class Action; }

#define EPGLMIJJNLN_KGHKIHHLNCO_DOLEDJDLHPL_OFFSET UNITYSDK_OFFSET(0x16D5FAE0)
#define EPGLMIJJNLN_KGHKIHHLNCO_LJJFCMGHLKF_OFFSET UNITYSDK_OFFSET(0x16D5FB00)
#define EPGLMIJJNLN_KGHKIHHLNCO__CTOR_OFFSET UNITYSDK_OFFSET(0x16D5FAD0)

inline static constexpr unsigned int EPGLMIJJNLN_KGHKIHHLNCO_TypeDefinitionIndex = 59912;

class EPGLMIJJNLN_KGHKIHHLNCO : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::EPGLMIJJNLN* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGLMIJJNLN_KGHKIHHLNCO__CTOR_OFFSET))(this);
	}

	::System::Void DOLEDJDLHPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGLMIJJNLN_KGHKIHHLNCO_DOLEDJDLHPL_OFFSET))(this);
	}

	::System::Void LJJFCMGHLKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGLMIJJNLN_KGHKIHHLNCO_LJJFCMGHLKF_OFFSET))(this);
	}
};
