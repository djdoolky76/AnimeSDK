#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LAEKLOCCFCG;

#define EMJNKPLFFEG_BHIIBCNGFOD_HHEHKICNCJE_OFFSET UNITYSDK_OFFSET(0x17126410)
#define EMJNKPLFFEG_BHIIBCNGFOD__CTOR_OFFSET UNITYSDK_OFFSET(0x171255D0)

inline static constexpr unsigned int EMJNKPLFFEG_BHIIBCNGFOD_TypeDefinitionIndex = 48853;

class EMJNKPLFFEG_BHIIBCNGFOD : public ::System::Object
{
public:
	::LAEKLOCCFCG* BHHKKIDCHJJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_BHIIBCNGFOD__CTOR_OFFSET))(this);
	}

	::System::Boolean HHEHKICNCJE(::System::Int32 BILBHIDKEDB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_BHIIBCNGFOD_HHEHKICNCJE_OFFSET))(this, BILBHIDKEDB);
	}
};
