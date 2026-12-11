#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define F363F09907289E25__CTOR_OFFSET UNITYSDK_OFFSET(0xD4E19C0)

inline static constexpr unsigned int F363F09907289E25_TypeDefinitionIndex = 18833;

class F363F09907289E25 : public ::System::Attribute
{
public:
	::System::String* FC441A103221600E; // 0x10
	::System::String* FD8C7A0ECAA6057B; // 0x18
	::System::Type* F324A4C5367D157A; // 0x20

	::System::Void _ctor(::System::Type* EB76ABD6799C0A6B, ::System::String* B56B874F63E0D75E, ::System::String* E62868C71A162366)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + F363F09907289E25__CTOR_OFFSET))(this, EB76ABD6799C0A6B, B56B874F63E0D75E, E62868C71A162366);
	}
};
