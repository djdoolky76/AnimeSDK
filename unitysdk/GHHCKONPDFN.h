#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GHHCKONPDFN__CTOR_OFFSET UNITYSDK_OFFSET(0x11702D00)

inline static constexpr unsigned int GHHCKONPDFN_TypeDefinitionIndex = 69271;

class GHHCKONPDFN : public ::System::Object
{
public:
	::System::Int32 MPALABALMDF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHCKONPDFN__CTOR_OFFSET))(this);
	}
};
