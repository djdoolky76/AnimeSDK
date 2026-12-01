#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LMADJDFOEOB___C_NFBOBLPKNAB_OFFSET UNITYSDK_OFFSET(0x183DB620)
#define LMADJDFOEOB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x183DB5D0)
#define LMADJDFOEOB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x183DB610)

inline static constexpr unsigned int LMADJDFOEOB___c_TypeDefinitionIndex = 75802;

class LMADJDFOEOB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LMADJDFOEOB___c_TypeDefinitionIndex)->GetStaticField(0x41830);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LMADJDFOEOB___c_TypeDefinitionIndex)->GetStaticField(0x41838);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMADJDFOEOB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMADJDFOEOB___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NFBOBLPKNAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMADJDFOEOB___C_NFBOBLPKNAB_OFFSET))(this);
	}
};
