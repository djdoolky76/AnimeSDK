#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define F5BCC986D6CCA319_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0x8BEC280)
#define F5BCC986D6CCA319_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0x8BECB80)
#define F5BCC986D6CCA319_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x8BEBE10)
#define F5BCC986D6CCA319_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0x8BEC170)
#define F5BCC986D6CCA319_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0x8BEBFD0)
#define F5BCC986D6CCA319_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0x8BEC9C0)
#define F5BCC986D6CCA319_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0x8BEC470)
#define F5BCC986D6CCA319_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0x8BECB60)
#define F5BCC986D6CCA319_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0x8BEC160)
#define F5BCC986D6CCA319_EA42A2D63E18D87F_OFFSET UNITYSDK_OFFSET(0x8BEC9E0)
#define F5BCC986D6CCA319_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0x8BEC8A0)
#define F5BCC986D6CCA319_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0x8BEC8B0)
#define F5BCC986D6CCA319_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x8BEBE00)
#define F5BCC986D6CCA319__CTOR_OFFSET UNITYSDK_OFFSET(0x8BEC9D0)

inline static constexpr unsigned int F5BCC986D6CCA319_TypeDefinitionIndex = 20793;

class F5BCC986D6CCA319
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* A92D38EFFC0BE1D4; // 0x38
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B3F72C36EF2F31A0; // 0x40
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* ABDA341713F5B99C; // 0x48
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A175F6EF1CF26E52; // 0x50
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* BC4A6DD29688A1ED; // 0x58
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B7A94F13E1497D40; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319__CTOR_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EA42A2D63E18D87F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319_EA42A2D63E18D87F_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + F5BCC986D6CCA319_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}
};
