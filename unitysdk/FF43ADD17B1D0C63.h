#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionClipPlaybackToolPolicy.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define FF43ADD17B1D0C63_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xB750AE0)
#define FF43ADD17B1D0C63_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xB750CA0)
#define FF43ADD17B1D0C63_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xB750CB0)
#define FF43ADD17B1D0C63_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xB751570)
#define FF43ADD17B1D0C63_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xB751420)
#define FF43ADD17B1D0C63_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xB750C60)
#define FF43ADD17B1D0C63_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xB750F20)
#define FF43ADD17B1D0C63_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xB750E00)
#define FF43ADD17B1D0C63_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xB750C80)
#define FF43ADD17B1D0C63_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0xB7511D0)
#define FF43ADD17B1D0C63_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xB750C70)
#define FF43ADD17B1D0C63_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xB750E10)
#define FF43ADD17B1D0C63_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xB750C50)
#define FF43ADD17B1D0C63__CTOR_OFFSET UNITYSDK_OFFSET(0xB750AD0)

inline static constexpr unsigned int FF43ADD17B1D0C63_TypeDefinitionIndex = 8648;

class FF43ADD17B1D0C63 : public ::miHoYo::HYG::Scripting::ExecutableNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::ReactionClipPlaybackToolPolicy>* E195662459BB85EA; // 0x30
	::miHoYo::HYG::Scripting::OutExecPort* BB496B36DB2F253A; // 0x38
	::miHoYo::HYG::Scripting::OutExecPort* EBDC3839072D9448; // 0x40
	::miHoYo::HYG::Scripting::OutExecPort* F3B12EF30AFB1DA3; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63__CTOR_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void EBAB35BC9CED65C3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63_EBAB35BC9CED65C3_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + FF43ADD17B1D0C63_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}
};
