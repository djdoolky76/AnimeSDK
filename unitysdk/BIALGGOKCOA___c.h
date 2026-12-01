#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define BIALGGOKCOA___C_HIFMMMJOECO_OFFSET UNITYSDK_OFFSET(0x126AAB90)
#define BIALGGOKCOA___C_MLBJNIJHFHG_OFFSET UNITYSDK_OFFSET(0x126AAB80)
#define BIALGGOKCOA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x126AAB30)
#define BIALGGOKCOA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x126AAB70)

inline static constexpr unsigned int BIALGGOKCOA___c_TypeDefinitionIndex = 50012;

class BIALGGOKCOA___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__10_8()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BIALGGOKCOA___c_TypeDefinitionIndex)->GetStaticField(0x45D80);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BIALGGOKCOA___c_TypeDefinitionIndex)->GetStaticField(0x45D88);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__10_7()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BIALGGOKCOA___c_TypeDefinitionIndex)->GetStaticField(0x45D90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIALGGOKCOA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIALGGOKCOA___C__CTOR_OFFSET))(this);
	}

	::System::String* MLBJNIJHFHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIALGGOKCOA___C_MLBJNIJHFHG_OFFSET))(this);
	}

	::System::String* HIFMMMJOECO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIALGGOKCOA___C_HIFMMMJOECO_OFFSET))(this);
	}
};
