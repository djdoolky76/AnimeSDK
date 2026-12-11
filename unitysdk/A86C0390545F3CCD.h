#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionClipType.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define A86C0390545F3CCD_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xB936C90)
#define A86C0390545F3CCD_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xB936C50)
#define A86C0390545F3CCD_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xB936F10)
#define A86C0390545F3CCD_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xB936A10)
#define A86C0390545F3CCD_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xB936890)
#define A86C0390545F3CCD_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xB9365F0)
#define A86C0390545F3CCD_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xB937150)
#define A86C0390545F3CCD_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xB936C80)
#define A86C0390545F3CCD_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xB936C60)
#define A86C0390545F3CCD_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0xB936600)
#define A86C0390545F3CCD_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xB936A00)
#define A86C0390545F3CCD_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xB9364E0)
#define A86C0390545F3CCD_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xB936F00)
#define A86C0390545F3CCD__CTOR_OFFSET UNITYSDK_OFFSET(0xB937860)

inline static constexpr unsigned int A86C0390545F3CCD_TypeDefinitionIndex = 9486;

class A86C0390545F3CCD : public ::miHoYo::HYG::Scripting::ExecutableNode
{
public:
	::miHoYo::HYG::Scripting::OutExecPort* ED25EF6DA6D4972F; // 0x30
	::miHoYo::HYG::Scripting::OutExecPort* EC85C5D6C29A9A04; // 0x38
	::miHoYo::HYG::Scripting::OutExecPort* EBDC3839072D9448; // 0x40
	::miHoYo::HYG::Scripting::OutExecPort* A117CFE9730A2D0D; // 0x48
	::miHoYo::HYG::Scripting::OutExecPort* FAD6D84D1907AFB7; // 0x50
	::miHoYo::HYG::Scripting::OutExecPort* BB496B36DB2F253A; // 0x58
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::ReactionClipType>* E195662459BB85EA; // 0x60
	::miHoYo::HYG::Scripting::OutExecPort* F7AEC313D1B0842F; // 0x68
	::miHoYo::HYG::Scripting::OutExecPort* F3B12EF30AFB1DA3; // 0x70
	::miHoYo::HYG::Scripting::OutExecPort* B214943DEE8BD2C5; // 0x78
	::miHoYo::HYG::Scripting::OutExecPort* F0004E1022DE6DC7; // 0x80
	::miHoYo::HYG::Scripting::OutExecPort* A2578AEC315C4FC8; // 0x88
	::miHoYo::HYG::Scripting::OutExecPort* B553467DBDD323B5; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A86C0390545F3CCD__CTOR_OFFSET))(this);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A86C0390545F3CCD_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A86C0390545F3CCD_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EBAB35BC9CED65C3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A86C0390545F3CCD_EBAB35BC9CED65C3_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A86C0390545F3CCD_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A86C0390545F3CCD_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A86C0390545F3CCD_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A86C0390545F3CCD_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A86C0390545F3CCD_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A86C0390545F3CCD_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A86C0390545F3CCD_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A86C0390545F3CCD_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A86C0390545F3CCD_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A86C0390545F3CCD_E2D7DC2D88735744_OFFSET))(this);
	}
};
