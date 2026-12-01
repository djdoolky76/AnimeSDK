#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PANGHFGOPID_OCEBNALKDMF__CTOR_OFFSET UNITYSDK_OFFSET(0x19299870)

inline static constexpr unsigned int PANGHFGOPID_OCEBNALKDMF_TypeDefinitionIndex = 90325;

class PANGHFGOPID_OCEBNALKDMF : public ::System::Object
{
public:
	::System::Action* DFJEDBPDFEE; // 0x10
	::System::Boolean GGFFJPEPIDM; // 0x18
	::System::Boolean CPLGHBBAGCG; // 0x19
	::System::Byte _padding0[0x2];
	::System::Single BCMEHODPCKN; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANGHFGOPID_OCEBNALKDMF__CTOR_OFFSET))(this);
	}
};
