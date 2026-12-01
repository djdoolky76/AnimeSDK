#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AAFBDLFIOCC;
class IACDMKFJNCH;
namespace System { class Action; }

#define IACDMKFJNCH_DEKHEAALAPC_DNOKKJLCIID_OFFSET UNITYSDK_OFFSET(0x166A4A40)
#define IACDMKFJNCH_DEKHEAALAPC_JBFAEEILOMF_OFFSET UNITYSDK_OFFSET(0x166A4B80)
#define IACDMKFJNCH_DEKHEAALAPC__CTOR_OFFSET UNITYSDK_OFFSET(0x166A4A30)

inline static constexpr unsigned int IACDMKFJNCH_DEKHEAALAPC_TypeDefinitionIndex = 52980;

class IACDMKFJNCH_DEKHEAALAPC : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action* DIMOLDPMDPH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DEKHEAALAPC__CTOR_OFFSET))(this);
	}

	::System::Void DNOKKJLCIID(::AAFBDLFIOCC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::AAFBDLFIOCC*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DEKHEAALAPC_DNOKKJLCIID_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void JBFAEEILOMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DEKHEAALAPC_JBFAEEILOMF_OFFSET))(this);
	}
};
