#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LAKHOHFOLNF_KAEPPBMBIIA___C_ABBIENCBAEF_OFFSET UNITYSDK_OFFSET(0x14B00890)
#define LAKHOHFOLNF_KAEPPBMBIIA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B00840)
#define LAKHOHFOLNF_KAEPPBMBIIA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14B00880)

inline static constexpr unsigned int LAKHOHFOLNF_KAEPPBMBIIA___c_TypeDefinitionIndex = 85602;

class LAKHOHFOLNF_KAEPPBMBIIA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LAKHOHFOLNF_KAEPPBMBIIA___c_TypeDefinitionIndex)->GetStaticField(0x46CB0);
	}
	static ::System::Func_1<::System::Int32>** StaticGet___9__25_5()
	{
		return (::System::Func_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LAKHOHFOLNF_KAEPPBMBIIA___c_TypeDefinitionIndex)->GetStaticField(0x46CB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LAKHOHFOLNF_KAEPPBMBIIA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAKHOHFOLNF_KAEPPBMBIIA___C__CTOR_OFFSET))(this);
	}

	::System::Int32 ABBIENCBAEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAKHOHFOLNF_KAEPPBMBIIA___C_ABBIENCBAEF_OFFSET))(this);
	}
};
