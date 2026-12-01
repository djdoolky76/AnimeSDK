#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BIDHLNKGFDD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1779CA00)

inline static constexpr unsigned int BIDHLNKGFDD_TypeDefinitionIndex = 60507;

class BIDHLNKGFDD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HNKEAJBCDGP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BIDHLNKGFDD_TypeDefinitionIndex)->GetStaticField(0x39680);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIDHLNKGFDD__CCTOR_OFFSET))();
	}
};
