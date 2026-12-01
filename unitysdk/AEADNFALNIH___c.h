#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BKIEGJPJOJK;
namespace System { template <typename T> class Action_1; }

#define AEADNFALNIH___C_ELBHDGEALOG_OFFSET UNITYSDK_OFFSET(0x1D107090)
#define AEADNFALNIH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D107040)
#define AEADNFALNIH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D107080)

inline static constexpr unsigned int AEADNFALNIH___c_TypeDefinitionIndex = 44277;

class AEADNFALNIH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AEADNFALNIH___c_TypeDefinitionIndex)->GetStaticField(0x3D370);
	}
	static ::System::Action_1<::BKIEGJPJOJK*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::BKIEGJPJOJK*>**)Il2CppClass::FromTypeDefinitionIndex(AEADNFALNIH___c_TypeDefinitionIndex)->GetStaticField(0x3D378);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEADNFALNIH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEADNFALNIH___C__CTOR_OFFSET))(this);
	}

	::System::Void ELBHDGEALOG(::BKIEGJPJOJK* GGFFDMAHENM)
	{
		return ((::System::Void(*)(::PVOID, ::BKIEGJPJOJK*))((::PBYTE)hIl2Cpp + AEADNFALNIH___C_ELBHDGEALOG_OFFSET))(this, GGFFDMAHENM);
	}
};
