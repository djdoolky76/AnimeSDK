#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define JLEELEEJAIE___C_BKODEFIELHK_OFFSET UNITYSDK_OFFSET(0x165D73C0)
#define JLEELEEJAIE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x165D7370)
#define JLEELEEJAIE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x165D73B0)

inline static constexpr unsigned int JLEELEEJAIE___c_TypeDefinitionIndex = 67502;

class JLEELEEJAIE___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__9_1()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JLEELEEJAIE___c_TypeDefinitionIndex)->GetStaticField(0x51E90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JLEELEEJAIE___c_TypeDefinitionIndex)->GetStaticField(0x51E98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLEELEEJAIE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEELEEJAIE___C__CTOR_OFFSET))(this);
	}

	::System::String* BKODEFIELHK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEELEEJAIE___C_BKODEFIELHK_OFFSET))(this);
	}
};
