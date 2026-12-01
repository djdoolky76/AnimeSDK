#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKKHAPBHCDG;
namespace System { class Action; }

#define EBNKFBEHECF_IIGDMHOIABG_FLLJEHPKIPE_OFFSET UNITYSDK_OFFSET(0x19B6D030)
#define EBNKFBEHECF_IIGDMHOIABG_OJKOLGPMBLB_OFFSET UNITYSDK_OFFSET(0x19B6CF00)
#define EBNKFBEHECF_IIGDMHOIABG__CTOR_OFFSET UNITYSDK_OFFSET(0x19B6CEF0)

inline static constexpr unsigned int EBNKFBEHECF_IIGDMHOIABG_TypeDefinitionIndex = 79162;

class EBNKFBEHECF_IIGDMHOIABG : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10
	::JKKHAPBHCDG* BHBAFGCPLDM; // 0x18
	::System::Int32 CPHJOACCOKO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_IIGDMHOIABG__CTOR_OFFSET))(this);
	}

	::System::Void OJKOLGPMBLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_IIGDMHOIABG_OJKOLGPMBLB_OFFSET))(this);
	}

	::System::Void FLLJEHPKIPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_IIGDMHOIABG_FLLJEHPKIPE_OFFSET))(this);
	}
};
