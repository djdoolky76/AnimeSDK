#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HJOCELGFPHD__CCTOR_OFFSET UNITYSDK_OFFSET(0xD003AA0)

inline static constexpr unsigned int HJOCELGFPHD_TypeDefinitionIndex = 65909;

class HJOCELGFPHD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AAHOEMOHJPK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HJOCELGFPHD_TypeDefinitionIndex)->GetStaticField(0x3DFC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HJOCELGFPHD__CCTOR_OFFSET))();
	}
};
