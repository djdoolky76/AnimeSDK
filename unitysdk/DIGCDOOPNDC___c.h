#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define DIGCDOOPNDC___C_IKJHKFLGMCD_OFFSET UNITYSDK_OFFSET(0x17068DE0)
#define DIGCDOOPNDC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17068D90)
#define DIGCDOOPNDC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17068DD0)

inline static constexpr unsigned int DIGCDOOPNDC___c_TypeDefinitionIndex = 62853;

class DIGCDOOPNDC___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__33_5()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DIGCDOOPNDC___c_TypeDefinitionIndex)->GetStaticField(0x54C80);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DIGCDOOPNDC___c_TypeDefinitionIndex)->GetStaticField(0x54C88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIGCDOOPNDC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGCDOOPNDC___C__CTOR_OFFSET))(this);
	}

	::System::String* IKJHKFLGMCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGCDOOPNDC___C_IKJHKFLGMCD_OFFSET))(this);
	}
};
