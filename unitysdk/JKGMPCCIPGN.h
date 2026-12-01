#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JKGMPCCIPGN__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F16720)

inline static constexpr unsigned int JKGMPCCIPGN_TypeDefinitionIndex = 52432;

class JKGMPCCIPGN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CMFPJJGJEEJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JKGMPCCIPGN_TypeDefinitionIndex)->GetStaticField(0x51E80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JKGMPCCIPGN__CCTOR_OFFSET))();
	}
};
