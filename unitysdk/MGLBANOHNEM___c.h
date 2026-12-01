#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MGLBANOHNEM___C_HJIJEHEOIMG_OFFSET UNITYSDK_OFFSET(0x1275C530)
#define MGLBANOHNEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1275C4E0)
#define MGLBANOHNEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1275C520)

inline static constexpr unsigned int MGLBANOHNEM___c_TypeDefinitionIndex = 88435;

class MGLBANOHNEM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MGLBANOHNEM___c_TypeDefinitionIndex)->GetStaticField(0x3B6D0);
	}
	static ::System::Func_2<::System::String*, ::System::Int32>** StaticGet___9__28_0()
	{
		return (::System::Func_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MGLBANOHNEM___c_TypeDefinitionIndex)->GetStaticField(0x3B6D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGLBANOHNEM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLBANOHNEM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HJIJEHEOIMG(::System::String* MHPFMEMMLOO)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MGLBANOHNEM___C_HJIJEHEOIMG_OFFSET))(this, MHPFMEMMLOO);
	}
};
