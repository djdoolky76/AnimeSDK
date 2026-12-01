#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCADIOKJGCI;
namespace System { class String; }

#define OHJOBBIOAKC_PHCJGLAEHMF_BIMAFHIFKCF_OFFSET UNITYSDK_OFFSET(0x158FCC90)
#define OHJOBBIOAKC_PHCJGLAEHMF_MLNOEAPLDDB_OFFSET UNITYSDK_OFFSET(0x158FCC50)
#define OHJOBBIOAKC_PHCJGLAEHMF__CTOR_OFFSET UNITYSDK_OFFSET(0x158FCC40)

inline static constexpr unsigned int OHJOBBIOAKC_PHCJGLAEHMF_TypeDefinitionIndex = 96837;

class OHJOBBIOAKC_PHCJGLAEHMF : public ::System::Object
{
public:
	::NCADIOKJGCI* CFMMMFNMFKC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJOBBIOAKC_PHCJGLAEHMF__CTOR_OFFSET))(this);
	}

	::System::Void MLNOEAPLDDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJOBBIOAKC_PHCJGLAEHMF_MLNOEAPLDDB_OFFSET))(this);
	}

	::System::String* BIMAFHIFKCF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJOBBIOAKC_PHCJGLAEHMF_BIMAFHIFKCF_OFFSET))(this);
	}
};
