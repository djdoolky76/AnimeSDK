#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionButtonPhase.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define E3D4A53B0D579086_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xD380140)
#define E3D4A53B0D579086_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xD37FFD0)
#define E3D4A53B0D579086_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xD37F850)
#define E3D4A53B0D579086_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xD37FFF0)
#define E3D4A53B0D579086_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xD37F9B0)
#define E3D4A53B0D579086_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xD3802B0)
#define E3D4A53B0D579086_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xD37FD00)
#define E3D4A53B0D579086_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xD37FFB0)
#define E3D4A53B0D579086_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xD37F9A0)
#define E3D4A53B0D579086_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0xD37FAB0)
#define E3D4A53B0D579086_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xD3803D0)
#define E3D4A53B0D579086_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xD3802C0)
#define E3D4A53B0D579086_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xD37FAA0)
#define E3D4A53B0D579086__CTOR_OFFSET UNITYSDK_OFFSET(0xD37FFE0)

inline static constexpr unsigned int E3D4A53B0D579086_TypeDefinitionIndex = 18221;

class E3D4A53B0D579086 : public ::miHoYo::HYG::Scripting::ExecutableNode
{
public:
	::miHoYo::HYG::Scripting::OutExecPort* F3B12EF30AFB1DA3; // 0x30
	::miHoYo::HYG::Scripting::OutExecPort* BB496B36DB2F253A; // 0x38
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::InteractionButtonPhase>* E195662459BB85EA; // 0x40
	::miHoYo::HYG::Scripting::OutExecPort* EBDC3839072D9448; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3D4A53B0D579086__CTOR_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E3D4A53B0D579086_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + E3D4A53B0D579086_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + E3D4A53B0D579086_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E3D4A53B0D579086_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EBAB35BC9CED65C3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3D4A53B0D579086_EBAB35BC9CED65C3_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E3D4A53B0D579086_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + E3D4A53B0D579086_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + E3D4A53B0D579086_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + E3D4A53B0D579086_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E3D4A53B0D579086_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E3D4A53B0D579086_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + E3D4A53B0D579086_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E3D4A53B0D579086_F1F5B059B4817AB1_OFFSET))(this);
	}
};
