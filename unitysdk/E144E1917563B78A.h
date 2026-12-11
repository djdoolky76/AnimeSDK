#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/MultiplayerReactionRole.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define E144E1917563B78A_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xC879A10)
#define E144E1917563B78A_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xC879790)
#define E144E1917563B78A_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xC879F90)
#define E144E1917563B78A_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xC8796A0)
#define E144E1917563B78A_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xC879550)
#define E144E1917563B78A_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xC879E40)
#define E144E1917563B78A_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xC879B80)
#define E144E1917563B78A_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xC879E50)
#define E144E1917563B78A_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xC879E30)
#define E144E1917563B78A_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0xC8797C0)
#define E144E1917563B78A_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xC8797A0)
#define E144E1917563B78A_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xC879E70)
#define E144E1917563B78A_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xC8797B0)
#define E144E1917563B78A__CTOR_OFFSET UNITYSDK_OFFSET(0xC879F80)

inline static constexpr unsigned int E144E1917563B78A_TypeDefinitionIndex = 14607;

class E144E1917563B78A : public ::miHoYo::HYG::Scripting::ExecutableNode
{
public:
	::miHoYo::HYG::Scripting::OutExecPort* EBDC3839072D9448; // 0x30
	::miHoYo::HYG::Scripting::OutExecPort* BB496B36DB2F253A; // 0x38
	::miHoYo::HYG::Scripting::OutExecPort* F3B12EF30AFB1DA3; // 0x40
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::MultiplayerReactionRole>* E195662459BB85EA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E144E1917563B78A__CTOR_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + E144E1917563B78A_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + E144E1917563B78A_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + E144E1917563B78A_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E144E1917563B78A_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E144E1917563B78A_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EBAB35BC9CED65C3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E144E1917563B78A_EBAB35BC9CED65C3_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E144E1917563B78A_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E144E1917563B78A_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + E144E1917563B78A_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E144E1917563B78A_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + E144E1917563B78A_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + E144E1917563B78A_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E144E1917563B78A_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
