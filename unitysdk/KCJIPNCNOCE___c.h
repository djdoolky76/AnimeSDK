#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NHCIEONKHMN;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define KCJIPNCNOCE___C_IMDHDIGMJDJ_OFFSET UNITYSDK_OFFSET(0x1C98A920)
#define KCJIPNCNOCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C98A8D0)
#define KCJIPNCNOCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C98A910)

inline static constexpr unsigned int KCJIPNCNOCE___c_TypeDefinitionIndex = 74762;

class KCJIPNCNOCE___c : public ::System::Object
{
public:
	static ::System::Func_2<::NHCIEONKHMN*, ::System::String*>** StaticGet___9__2_1()
	{
		return (::System::Func_2<::NHCIEONKHMN*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KCJIPNCNOCE___c_TypeDefinitionIndex)->GetStaticField(0x415E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KCJIPNCNOCE___c_TypeDefinitionIndex)->GetStaticField(0x415E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCJIPNCNOCE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJIPNCNOCE___C__CTOR_OFFSET))(this);
	}

	::System::String* IMDHDIGMJDJ(::NHCIEONKHMN* FCHGCOHPANN)
	{
		return ((::System::String*(*)(::PVOID, ::NHCIEONKHMN*))((::PBYTE)hIl2Cpp + KCJIPNCNOCE___C_IMDHDIGMJDJ_OFFSET))(this, FCHGCOHPANN);
	}
};
