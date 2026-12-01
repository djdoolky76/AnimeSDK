#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class ACIKHGAODOC;
class AFMDIDNNNFJ;
namespace System { template <typename T1, typename T2> class Func_2; }

#define BCELDHGNELH___C_AHJMJKNBBBI_OFFSET UNITYSDK_OFFSET(0x14C62CA0)
#define BCELDHGNELH___C_NLFOPCOMOOJ_OFFSET UNITYSDK_OFFSET(0x14C62CB0)
#define BCELDHGNELH___C_ODEPJPHNMNC_OFFSET UNITYSDK_OFFSET(0x14C62C80)
#define BCELDHGNELH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C62C30)
#define BCELDHGNELH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14C62C70)

inline static constexpr unsigned int BCELDHGNELH___c_TypeDefinitionIndex = 45572;

class BCELDHGNELH___c : public ::System::Object
{
public:
	static ::System::Func_2<::ACIKHGAODOC*, ::System::Int32>** StaticGet___9__75_1()
	{
		return (::System::Func_2<::ACIKHGAODOC*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BCELDHGNELH___c_TypeDefinitionIndex)->GetStaticField(0x45D30);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AFMDIDNNNFJ*>, ::AFMDIDNNNFJ*>** StaticGet___9__60_1()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AFMDIDNNNFJ*>, ::AFMDIDNNNFJ*>**)Il2CppClass::FromTypeDefinitionIndex(BCELDHGNELH___c_TypeDefinitionIndex)->GetStaticField(0x45D38);
	}
	static ::System::Func_2<::AFMDIDNNNFJ*, ::System::UInt32>** StaticGet___9__108_0()
	{
		return (::System::Func_2<::AFMDIDNNNFJ*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BCELDHGNELH___c_TypeDefinitionIndex)->GetStaticField(0x45D40);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BCELDHGNELH___c_TypeDefinitionIndex)->GetStaticField(0x45D48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCELDHGNELH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCELDHGNELH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 ODEPJPHNMNC(::ACIKHGAODOC* HBJOMBHDEDL)
	{
		return ((::System::Int32(*)(::PVOID, ::ACIKHGAODOC*))((::PBYTE)hIl2Cpp + BCELDHGNELH___C_ODEPJPHNMNC_OFFSET))(this, HBJOMBHDEDL);
	}

	::AFMDIDNNNFJ* AHJMJKNBBBI(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AFMDIDNNNFJ*> PPPHGFFPMHI)
	{
		return ((::AFMDIDNNNFJ*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AFMDIDNNNFJ*>))((::PBYTE)hIl2Cpp + BCELDHGNELH___C_AHJMJKNBBBI_OFFSET))(this, PPPHGFFPMHI);
	}

	::System::UInt32 NLFOPCOMOOJ(::AFMDIDNNNFJ* CLNKAKKJGIA)
	{
		return ((::System::UInt32(*)(::PVOID, ::AFMDIDNNNFJ*))((::PBYTE)hIl2Cpp + BCELDHGNELH___C_NLFOPCOMOOJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
