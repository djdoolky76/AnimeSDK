#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define LMJOAJNEOOL___C_MNNNGABKBMM_OFFSET UNITYSDK_OFFSET(0x15F29DA0)
#define LMJOAJNEOOL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F29D50)
#define LMJOAJNEOOL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15F29D90)

inline static constexpr unsigned int LMJOAJNEOOL___c_TypeDefinitionIndex = 74929;

class LMJOAJNEOOL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LMJOAJNEOOL___c_TypeDefinitionIndex)->GetStaticField(0x4DED0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__0_8()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LMJOAJNEOOL___c_TypeDefinitionIndex)->GetStaticField(0x4DED8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMJOAJNEOOL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJOAJNEOOL___C__CTOR_OFFSET))(this);
	}

	::System::String* MNNNGABKBMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJOAJNEOOL___C_MNNNGABKBMM_OFFSET))(this);
	}
};
