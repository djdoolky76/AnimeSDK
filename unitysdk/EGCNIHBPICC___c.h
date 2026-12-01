#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DILKFHNLLFP;
namespace System { template <typename T1, typename T2> class Func_2; }

#define EGCNIHBPICC___C_DGMIHOEKPDJ_OFFSET UNITYSDK_OFFSET(0x154C1840)
#define EGCNIHBPICC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x154C17F0)
#define EGCNIHBPICC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x154C1830)

inline static constexpr unsigned int EGCNIHBPICC___c_TypeDefinitionIndex = 54878;

class EGCNIHBPICC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EGCNIHBPICC___c_TypeDefinitionIndex)->GetStaticField(0x462B0);
	}
	static ::System::Func_2<::DILKFHNLLFP*, ::System::UInt32>** StaticGet___9__8_0()
	{
		return (::System::Func_2<::DILKFHNLLFP*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EGCNIHBPICC___c_TypeDefinitionIndex)->GetStaticField(0x462B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EGCNIHBPICC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCNIHBPICC___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 DGMIHOEKPDJ(::DILKFHNLLFP* FCHGCOHPANN)
	{
		return ((::System::UInt32(*)(::PVOID, ::DILKFHNLLFP*))((::PBYTE)hIl2Cpp + EGCNIHBPICC___C_DGMIHOEKPDJ_OFFSET))(this, FCHGCOHPANN);
	}
};
