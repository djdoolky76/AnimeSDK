#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PIEKNPHABAN_GBNONDMJEEJ_CEKFCKBMOAA_OFFSET UNITYSDK_OFFSET(0x1539E7A0)
#define PIEKNPHABAN_GBNONDMJEEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1539E790)

inline static constexpr unsigned int PIEKNPHABAN_GBNONDMJEEJ_TypeDefinitionIndex = 71347;

class PIEKNPHABAN_GBNONDMJEEJ : public ::System::Object
{
public:
	::Il2CppArray<::System::Single>* PEGMHCFPKBJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEKNPHABAN_GBNONDMJEEJ__CTOR_OFFSET))(this);
	}

	static ::PIEKNPHABAN_GBNONDMJEEJ* CEKFCKBMOAA(::Il2CppArray<::System::Byte>* HIIBADFHNCO, ::System::Int32 FEFLDILBLMD)
	{
		return ((::PIEKNPHABAN_GBNONDMJEEJ*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + PIEKNPHABAN_GBNONDMJEEJ_CEKFCKBMOAA_OFFSET))(HIIBADFHNCO, FEFLDILBLMD);
	}
};
