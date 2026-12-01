#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AAODKIBHPKH;
class MLFIFGJLDAB_NDGGAGAJHGA;
namespace System { template <typename T1, typename T2> class Func_2; }

#define NCEJLNLMJLC___C_DEMDNADLBHM_OFFSET UNITYSDK_OFFSET(0x12A0B450)
#define NCEJLNLMJLC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A0B400)
#define NCEJLNLMJLC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0B440)

inline static constexpr unsigned int NCEJLNLMJLC___c_TypeDefinitionIndex = 68538;

class NCEJLNLMJLC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NCEJLNLMJLC___c_TypeDefinitionIndex)->GetStaticField(0x51380);
	}
	static ::System::Func_2<::System::Object*, ::AAODKIBHPKH*>** StaticGet___9__0_0()
	{
		return (::System::Func_2<::System::Object*, ::AAODKIBHPKH*>**)Il2CppClass::FromTypeDefinitionIndex(NCEJLNLMJLC___c_TypeDefinitionIndex)->GetStaticField(0x51388);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCEJLNLMJLC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEJLNLMJLC___C__CTOR_OFFSET))(this);
	}

	::AAODKIBHPKH* DEMDNADLBHM(::MLFIFGJLDAB_NDGGAGAJHGA* NPMODFKIFCD)
	{
		return ((::AAODKIBHPKH*(*)(::PVOID, ::MLFIFGJLDAB_NDGGAGAJHGA*))((::PBYTE)hIl2Cpp + NCEJLNLMJLC___C_DEMDNADLBHM_OFFSET))(this, NPMODFKIFCD);
	}
};
