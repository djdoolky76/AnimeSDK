#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define F62A6533EC5D82F8_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xBBE89E0)
#define F62A6533EC5D82F8_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xBBE84B0)
#define F62A6533EC5D82F8_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xBBE8340)
#define F62A6533EC5D82F8_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xBBE85D0)
#define F62A6533EC5D82F8_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xBBE8260)
#define F62A6533EC5D82F8_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xBBE8BE0)
#define F62A6533EC5D82F8_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xBBE8720)
#define F62A6533EC5D82F8_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xBBE8BC0)
#define F62A6533EC5D82F8_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xBBE8BB0)
#define F62A6533EC5D82F8_EA42A2D63E18D87F_OFFSET UNITYSDK_OFFSET(0xBBE8BF0)
#define F62A6533EC5D82F8_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xBBE8710)
#define F62A6533EC5D82F8_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xBBE84C0)
#define F62A6533EC5D82F8_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xBBE8BA0)
#define F62A6533EC5D82F8__CTOR_OFFSET UNITYSDK_OFFSET(0xBBE8B90)

inline static constexpr unsigned int F62A6533EC5D82F8_TypeDefinitionIndex = 10311;

class F62A6533EC5D82F8
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E6AC2B0A561E9AD1; // 0x38
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* F76B5B430A29E3C9; // 0x40
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* A65DE59DABB2A410; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8__CTOR_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EA42A2D63E18D87F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F62A6533EC5D82F8_EA42A2D63E18D87F_OFFSET))(this);
	}
};
