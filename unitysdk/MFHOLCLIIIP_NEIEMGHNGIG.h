#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAudioBasePath; }
namespace System { class Action; }

#define MFHOLCLIIIP_NEIEMGHNGIG_MJHEDAODNHK_OFFSET UNITYSDK_OFFSET(0x15653110)
#define MFHOLCLIIIP_NEIEMGHNGIG__CTOR_OFFSET UNITYSDK_OFFSET(0x15653100)

inline static constexpr unsigned int MFHOLCLIIIP_NEIEMGHNGIG_TypeDefinitionIndex = 39542;

class MFHOLCLIIIP_NEIEMGHNGIG : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHOLCLIIIP_NEIEMGHNGIG__CTOR_OFFSET))(this);
	}

	::System::Void MJHEDAODNHK(::MoleMole::Config::ConfigAudioBasePath* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAudioBasePath*))((::PBYTE)hIl2Cpp + MFHOLCLIIIP_NEIEMGHNGIG_MJHEDAODNHK_OFFSET))(this, HBJOMBHDEDL);
	}
};
