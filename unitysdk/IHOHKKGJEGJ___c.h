#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KHFFBJDIGDI;
namespace System { template <typename T> class Action_1; }

#define IHOHKKGJEGJ___C_IENEMMIDJHI_OFFSET UNITYSDK_OFFSET(0x19D0F320)
#define IHOHKKGJEGJ___C_KPCFPLEEGGN_OFFSET UNITYSDK_OFFSET(0x19D0F940)
#define IHOHKKGJEGJ___C_NJBHJENEPNN_OFFSET UNITYSDK_OFFSET(0x19D0F190)
#define IHOHKKGJEGJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19D0F140)
#define IHOHKKGJEGJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19D0F180)

inline static constexpr unsigned int IHOHKKGJEGJ___c_TypeDefinitionIndex = 42542;

class IHOHKKGJEGJ___c : public ::System::Object
{
public:
	static ::System::Action_1<::KHFFBJDIGDI*>** StaticGet___9__18_0()
	{
		return (::System::Action_1<::KHFFBJDIGDI*>**)Il2CppClass::FromTypeDefinitionIndex(IHOHKKGJEGJ___c_TypeDefinitionIndex)->GetStaticField(0x4DC60);
	}
	static ::System::Action_1<::KHFFBJDIGDI*>** StaticGet___9__14_0()
	{
		return (::System::Action_1<::KHFFBJDIGDI*>**)Il2CppClass::FromTypeDefinitionIndex(IHOHKKGJEGJ___c_TypeDefinitionIndex)->GetStaticField(0x4DC68);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IHOHKKGJEGJ___c_TypeDefinitionIndex)->GetStaticField(0x4DC70);
	}
	static ::System::Action_1<::KHFFBJDIGDI*>** StaticGet___9__15_0()
	{
		return (::System::Action_1<::KHFFBJDIGDI*>**)Il2CppClass::FromTypeDefinitionIndex(IHOHKKGJEGJ___c_TypeDefinitionIndex)->GetStaticField(0x4DC78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHOHKKGJEGJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHOHKKGJEGJ___C__CTOR_OFFSET))(this);
	}

	::System::Void NJBHJENEPNN(::KHFFBJDIGDI* OPGCMDMEFMG)
	{
		return ((::System::Void(*)(::PVOID, ::KHFFBJDIGDI*))((::PBYTE)hIl2Cpp + IHOHKKGJEGJ___C_NJBHJENEPNN_OFFSET))(this, OPGCMDMEFMG);
	}

	::System::Void IENEMMIDJHI(::KHFFBJDIGDI* OPGCMDMEFMG)
	{
		return ((::System::Void(*)(::PVOID, ::KHFFBJDIGDI*))((::PBYTE)hIl2Cpp + IHOHKKGJEGJ___C_IENEMMIDJHI_OFFSET))(this, OPGCMDMEFMG);
	}

	::System::Void KPCFPLEEGGN(::KHFFBJDIGDI* OPGCMDMEFMG)
	{
		return ((::System::Void(*)(::PVOID, ::KHFFBJDIGDI*))((::PBYTE)hIl2Cpp + IHOHKKGJEGJ___C_KPCFPLEEGGN_OFFSET))(this, OPGCMDMEFMG);
	}
};
