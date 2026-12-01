#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class BMDBNIIMFNL;
namespace System { template <typename T> class Action_1; }

#define CJPNIOBFIMG___C_GJJGAAKEKNK_OFFSET UNITYSDK_OFFSET(0x191BEDB0)
#define CJPNIOBFIMG___C_KLHKKGJPKEL_OFFSET UNITYSDK_OFFSET(0x191BED10)
#define CJPNIOBFIMG___C_MGKNBNBGMGI_OFFSET UNITYSDK_OFFSET(0x191BEDA0)
#define CJPNIOBFIMG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x191BECC0)
#define CJPNIOBFIMG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x191BED00)

inline static constexpr unsigned int CJPNIOBFIMG___c_TypeDefinitionIndex = 61352;

class CJPNIOBFIMG___c : public ::System::Object
{
public:
	static ::System::Action_1<::BIAANHHBLCC*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::BIAANHHBLCC*>**)Il2CppClass::FromTypeDefinitionIndex(CJPNIOBFIMG___c_TypeDefinitionIndex)->GetStaticField(0x435F0);
	}
	static ::System::Action_1<::BMDBNIIMFNL*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::BMDBNIIMFNL*>**)Il2CppClass::FromTypeDefinitionIndex(CJPNIOBFIMG___c_TypeDefinitionIndex)->GetStaticField(0x435F8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CJPNIOBFIMG___c_TypeDefinitionIndex)->GetStaticField(0x43600);
	}
	static ::System::Action_1<::System::Int32>** StaticGet___9__4_1()
	{
		return (::System::Action_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CJPNIOBFIMG___c_TypeDefinitionIndex)->GetStaticField(0x43608);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJPNIOBFIMG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJPNIOBFIMG___C__CTOR_OFFSET))(this);
	}

	::System::Void KLHKKGJPKEL(::BMDBNIIMFNL* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + CJPNIOBFIMG___C_KLHKKGJPKEL_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void MGKNBNBGMGI(::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJPNIOBFIMG___C_MGKNBNBGMGI_OFFSET))(this, FNAFPLLBPPB);
	}

	::System::Void GJJGAAKEKNK(::BIAANHHBLCC* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BIAANHHBLCC*))((::PBYTE)hIl2Cpp + CJPNIOBFIMG___C_GJJGAAKEKNK_OFFSET))(this, KGJJFADDCOI);
	}
};
