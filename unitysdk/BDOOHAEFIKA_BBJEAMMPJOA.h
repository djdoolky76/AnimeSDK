#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDOOHAEFIKA_DCOEIJGIHPJ;
namespace System { class Action; }

#define BDOOHAEFIKA_BBJEAMMPJOA_BMGHBFAHHOP_OFFSET UNITYSDK_OFFSET(0x199672B0)
#define BDOOHAEFIKA_BBJEAMMPJOA_JJOLMNEEMJI_OFFSET UNITYSDK_OFFSET(0x19967120)
#define BDOOHAEFIKA_BBJEAMMPJOA__CTOR_OFFSET UNITYSDK_OFFSET(0x19967110)

inline static constexpr unsigned int BDOOHAEFIKA_BBJEAMMPJOA_TypeDefinitionIndex = 80541;

class BDOOHAEFIKA_BBJEAMMPJOA : public ::System::Object
{
public:
	::BDOOHAEFIKA_DCOEIJGIHPJ* JOKIHLJDNPP; // 0x10
	::System::Int32 AAHEDAAIPNE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_BBJEAMMPJOA__CTOR_OFFSET))(this);
	}

	::System::Void JJOLMNEEMJI(::System::Action* OCLHAOLPCAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_BBJEAMMPJOA_JJOLMNEEMJI_OFFSET))(this, OCLHAOLPCAF);
	}

	::System::Void BMGHBFAHHOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_BBJEAMMPJOA_BMGHBFAHHOP_OFFSET))(this);
	}
};
