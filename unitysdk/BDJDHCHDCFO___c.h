#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define BDJDHCHDCFO___C_IDIFINPIPNH_OFFSET UNITYSDK_OFFSET(0x1816D280)
#define BDJDHCHDCFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1816D230)
#define BDJDHCHDCFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1816D270)

inline static constexpr unsigned int BDJDHCHDCFO___c_TypeDefinitionIndex = 95009;

class BDJDHCHDCFO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BDJDHCHDCFO___c_TypeDefinitionIndex)->GetStaticField(0x50370);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__3_5()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BDJDHCHDCFO___c_TypeDefinitionIndex)->GetStaticField(0x50378);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDJDHCHDCFO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJDHCHDCFO___C__CTOR_OFFSET))(this);
	}

	::System::String* IDIFINPIPNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJDHCHDCFO___C_IDIFINPIPNH_OFFSET))(this);
	}
};
