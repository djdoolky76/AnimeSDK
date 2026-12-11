#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define FC94D3D443B23BC9__CTOR_OFFSET UNITYSDK_OFFSET(0xAF727A0)

inline static constexpr unsigned int FC94D3D443B23BC9_TypeDefinitionIndex = 5624;

class FC94D3D443B23BC9 : public ::System::Object
{
public:
	::System::Type* BF78B9F76826FCBE; // 0x10
	::System::Type* ADAF0002402433B1; // 0x18
	::System::String* E72BDBB74FF9E4A2; // 0x20
	::System::Type* AEACA801674AE6B5; // 0x28
	::System::Type* F0A286EB3D2063FF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC94D3D443B23BC9__CTOR_OFFSET))(this);
	}
};
