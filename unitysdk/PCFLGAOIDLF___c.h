#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGAKKDAJMOE.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define PCFLGAOIDLF___C_GBHJGJFFACN_OFFSET UNITYSDK_OFFSET(0x17A5C8F0)
#define PCFLGAOIDLF___C_IICECFEPMGH_OFFSET UNITYSDK_OFFSET(0x17A5CB60)
#define PCFLGAOIDLF___C_PGHGGBFPFJL_OFFSET UNITYSDK_OFFSET(0x17A5C9E0)
#define PCFLGAOIDLF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A5C8A0)
#define PCFLGAOIDLF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17A5C8E0)

inline static constexpr unsigned int PCFLGAOIDLF___c_TypeDefinitionIndex = 43075;

class PCFLGAOIDLF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PCFLGAOIDLF___c_TypeDefinitionIndex)->GetStaticField(0x3CD80);
	}
	static ::System::Func_1<::FGAKKDAJMOE>** StaticGet___9__49_7()
	{
		return (::System::Func_1<::FGAKKDAJMOE>**)Il2CppClass::FromTypeDefinitionIndex(PCFLGAOIDLF___c_TypeDefinitionIndex)->GetStaticField(0x3CD88);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__49_10()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PCFLGAOIDLF___c_TypeDefinitionIndex)->GetStaticField(0x3CD90);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__49_12()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PCFLGAOIDLF___c_TypeDefinitionIndex)->GetStaticField(0x3CD98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCFLGAOIDLF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFLGAOIDLF___C__CTOR_OFFSET))(this);
	}

	::FGAKKDAJMOE GBHJGJFFACN()
	{
		return ((::FGAKKDAJMOE(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFLGAOIDLF___C_GBHJGJFFACN_OFFSET))(this);
	}

	::System::String* PGHGGBFPFJL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFLGAOIDLF___C_PGHGGBFPFJL_OFFSET))(this);
	}

	::System::String* IICECFEPMGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFLGAOIDLF___C_IICECFEPMGH_OFFSET))(this);
	}
};
